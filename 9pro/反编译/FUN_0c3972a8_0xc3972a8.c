// FUN_0c3972a8 @ 0xc3972a8  (thumb)

undefined4 FUN_0c3972a8(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_24 [16];
  
  iVar2 = param_1[0x99];
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = func_0x0c434888(param_2);
    FUN_0c0781a8(auStack_24,param_2,uVar1);
    uVar1 = FUN_0c3a6044(iVar2,auStack_24,param_1 + 0x9f);
    FUN_0c0761d8(auStack_24);
    if ((char)param_1[0x9f] != '\0') {
      for (piVar3 = (int *)param_1[0x9c]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if ((int)((uint)*(byte *)(piVar3 + 3) << 0x1f) < 0) {
          iVar2 = piVar3[5];
        }
        else {
          iVar2 = (int)piVar3 + 0xd;
        }
        (**(code **)(*param_1 + 0x4c))(param_1,piVar3[2],iVar2);
      }
      *(undefined1 *)(param_1 + 0x9f) = 0;
    }
  }
  return uVar1;
}


