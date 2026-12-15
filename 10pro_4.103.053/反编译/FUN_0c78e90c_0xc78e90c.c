// FUN_0c78e90c @ 0xc78e90c  (thumb)

undefined4 FUN_0c78e90c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0c78bcf4();
  iVar2 = (**(code **)(iVar1 + 4))(param_1);
  if (iVar2 == 0) {
    if (param_2 == 0) {
      iVar1 = FUN_0c78b674();
      iVar1 = (**(code **)(iVar1 + 0xc))(*(undefined1 *)(param_1 + 0x1c));
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      (**(code **)(iVar1 + 8))(param_1 + 0xc,0,0,0);
    }
    else if ((((cRam2010fa5c == '\0') || (iRam2010fa60 != *(int *)(param_1 + 0x18))) ||
             (cRam2010fa64 != *(char *)(param_1 + 0x1c))) ||
            (cRam2010fa65 != *(char *)(param_1 + 0x1f))) {
      iVar1 = FUN_0c78b674();
      iVar1 = (**(code **)(iVar1 + 0xc))(*(undefined1 *)(param_1 + 0x1c));
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      (**(code **)(iVar1 + 8))(param_1 + 0xc,0,param_2);
      iRam2010fa60 = *(int *)(param_1 + 0x18);
      cRam2010fa64 = *(char *)(param_1 + 0x1c);
      cRam2010fa65 = *(char *)(param_1 + 0x1f);
      func_0x0c595e30(0x2010fa66,param_2,0x229);
      cRam2010fa5c = '\x01';
    }
    else {
      func_0x0c595e30(param_2,0x2010fa66,0x229);
    }
  }
  else {
    (**(code **)(iVar1 + 8))(param_2);
  }
  return 0;
}


