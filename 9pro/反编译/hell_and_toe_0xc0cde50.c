// hell_and_toe @ 0xc0cde50  (thumb)

undefined4 hell_and_toe(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[6];
  iVar1 = func_0x0c069f18(puVar2[8],1,0x1000,puVar2[7]);
  if (iVar1 == 0) {
    if (puVar2[9] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2a;
      (**(code **)*param_1)(param_1);
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x78;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    iVar1 = 2;
    *(undefined1 *)puVar2[8] = 0xff;
    *(undefined1 *)(puVar2[8] + 1) = 0xd9;
  }
  *puVar2 = puVar2[8];
  puVar2[1] = iVar1;
  puVar2[9] = 0;
  return 1;
}


