// FUN_0c565d40 @ 0xc565d40  (thumb)

undefined4 FUN_0c565d40(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((char)param_1[2] == '\0') {
    return 0;
  }
  iVar3 = *param_1;
  if (iVar3 < 0) {
    uVar2 = 0;
LAB_0c565d9c:
    FUN_0ca4ef40(3,0,0x2cc30a54,0x2cc3096c,2,iVar3,uVar2);
  }
  else {
    uStack_28 = 4;
    uStack_24 = 25000000;
    iVar3 = FUN_0ca27b7c(iVar3,0xac8);
    if (iVar3 == 0) {
      iVar3 = param_1[1];
      if (iVar3 < 0) {
        uVar2 = 1;
        goto LAB_0c565d9c;
      }
      uStack_28 = 4;
      uStack_24 = 25000000;
      iVar3 = FUN_0ca27b7c(iVar3,0xac8,&uStack_28);
      uVar2 = 1;
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      uVar2 = 0;
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc30a80,0x2cc3096c,2,uVar2,0xac8,*puVar1);
  }
  return 0xffffffff;
}


