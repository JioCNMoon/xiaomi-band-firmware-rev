// FUN_0c2f64ac @ 0xc2f64ac  (thumb)

int FUN_0c2f64ac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0c129b1c(0x20103c64);
  uVar1 = uRam20103c0c;
  iVar2 = FUN_0c2e920c(uRam20103c0c);
  do {
    if (iVar2 == 0) {
LAB_0c2f64fc:
      FUN_0c144f08(0x20103c64);
      return 0x31;
    }
    iVar3 = FUN_0c2e9250(iVar2);
    uVar4 = FUN_0c2f78ac();
    iVar5 = FUN_0c130b48(uVar4,param_1,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c2f789c(iVar3), iVar5 == 1)) {
      if (iVar3 != 0) {
        FUN_0c144f08(0x20103c64);
        iVar2 = FUN_0c2fb910(param_1,param_2);
        if (iVar2 != 0) {
          return iVar2;
        }
        if (param_2 == 0) {
          return 0;
        }
        FUN_0c2f7ae8(iVar3,1);
        return 0;
      }
      goto LAB_0c2f64fc;
    }
    iVar2 = FUN_0c2e922c(uVar1,iVar2);
  } while( true );
}


