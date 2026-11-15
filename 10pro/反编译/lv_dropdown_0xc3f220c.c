// lv_dropdown @ 0xc3f220c  (FUN_0c3a2658)

int lv_dropdown(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1[5];
  uVar1 = uRam200ceb78;
  if (*(code **)(*param_1 + 0x24) != (code *)&UNK_0c4b2119) {
    uVar1 = (**(code **)(*param_1 + 0x24))();
  }
  iVar2 = func_0x0c12a8bc(param_1 + 6,0x7f,0x2cb84194,iVar2 + 0x20,uVar1);
  if (iVar2 < 1) {
    iVar2 = -1;
  }
  else {
    iVar2 = func_0x0c12adcc(param_1 + 6,0x2ccba568);
    param_1[2] = iVar2;
    iVar2 = -(uint)(iVar2 == 0);
  }
  return iVar2;
}


