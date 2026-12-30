// FUN_0c2f5c4c @ 0xc2f5c4c  (thumb)

undefined4 FUN_0c2f5c4c(undefined4 param_1,undefined4 *param_2,undefined2 *param_3,code *param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  *param_3 = 0;
  FUN_0c129b1c(0x20103c64);
  uVar1 = uRam20103c0c;
  iVar3 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar3 == 0) {
LAB_0c2f5ca2:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar4 = FUN_0c2e9250(iVar3);
    uVar5 = FUN_0c2f78ac();
    iVar6 = FUN_0c130b48(uVar5,param_1,6);
    if ((iVar6 == 0) && (iVar6 = FUN_0c2f789c(iVar4), iVar6 == 1)) {
      if (iVar4 != 0) {
        iVar3 = FUN_0c2f79ac(iVar4);
        *param_3 = (short)iVar3;
        if (iVar3 == 0) {
          FUN_0c144f08(0x20103c64);
        }
        else {
          iVar3 = (*param_4)(param_2,iVar3 * 0x14);
          if (iVar3 == 0) {
            FUN_0c144f08(0x20103c64);
            return 3;
          }
          uVar2 = FUN_0c2f79bc(iVar4,*param_2,*param_3);
          *param_3 = uVar2;
          FUN_0c144f08(0x20103c64);
        }
        return 0;
      }
      goto LAB_0c2f5ca2;
    }
    iVar3 = FUN_0c2e922c(uVar1,iVar3);
  } while( true );
}


