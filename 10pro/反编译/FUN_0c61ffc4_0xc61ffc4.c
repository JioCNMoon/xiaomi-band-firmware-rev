// FUN_0c61ffc4 @ 0xc61ffc4  (thumb)

undefined4 FUN_0c61ffc4(int *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  char cStack_18;
  
  if (*(byte *)(param_1 + 2) == 3) {
    uVar5 = FUN_0c67de50(*param_1,param_1[1]);
    *param_2 = uVar5;
LAB_0c61fff0:
    uVar1 = 1;
  }
  else {
    if ((*(byte *)(param_1 + 2) & 0xf) == 4) {
      iVar2 = FUN_0c618ea8(*param_1 + 0x10,&uStack_20);
      uVar5 = CONCAT44(uStack_1c,uStack_20);
      iVar3 = *param_1;
      if (*(char *)(iVar3 + 4) == '\x04') {
        uVar4 = (uint)*(byte *)(iVar3 + 7);
      }
      else {
        uVar4 = *(uint *)(iVar3 + 0xc);
      }
      if (iVar2 == uVar4 + 1) {
        if (cStack_18 == '\x03') {
          uVar5 = FUN_0c67de50(uStack_20,uStack_1c);
        }
        *param_2 = uVar5;
        goto LAB_0c61fff0;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


