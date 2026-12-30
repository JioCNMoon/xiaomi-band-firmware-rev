// FUN_0c1eadf4 @ 0xc1eadf4  (thumb)

int * FUN_0c1eadf4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (param_4 == -1) {
    iVar1 = FUN_0c1ca3b8();
    if (iVar1 < 0) {
      return (int *)0x0;
    }
    if (iVar1 != 0) {
      uVar7 = 0;
      uVar5 = FUN_0c1c7794(param_1,0x3e,param_3,0xffffffff,0x3e);
      iVar1 = (int)(uVar5 >> 0x20);
      piVar3 = (int *)uVar5;
      if (iVar1 == 6) {
        return piVar3;
      }
      if (iVar1 == -1) {
        if ((int)((uint)*(byte *)((int)piVar3 + 5) << 0x1b) < 0) {
          uVar6 = activity_service_boot_ready(param_1,0xffffffff,piVar3,0xffffffff);
          iVar1 = (int)uVar6;
          if (iVar1 == 0) {
            FUN_0c1b8294(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar3,0xffffffff);
            return (int *)0x0;
          }
          if (param_1 != iVar1) {
            uVar6 = FUN_0c1b9850(param_1,*(undefined4 *)(iVar1 + 0x44),piVar3,0xffffffff,
                                 *(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44),param_3
                                 ,param_4,uVar7);
            if ((int)uVar6 != 0) {
              iVar1 = *piVar3;
              *piVar3 = iVar1 + -1;
              if (iVar1 + -1 < 1) {
                FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piVar3,
                             0xffffffff);
              }
              goto LAB_0c1eaf02;
            }
          }
        }
        uVar5 = FUN_0c1c7794(param_1,0xd1,piVar3,0xffffffff,0xd1);
        iVar1 = (int)(uVar5 >> 0x20);
        iVar4 = *piVar3;
        *piVar3 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar1,piVar3,0xffffffff);
        }
        if (iVar1 == 6) {
          return (int *)uVar5;
        }
        if (iVar1 == 2) goto LAB_0c1eaf02;
      }
      iVar1 = (int)(uVar5 >> 0x20);
      piVar3 = (int *)uVar5;
      if (iVar1 != 3) {
        uVar6 = FUN_0c1e2318(param_1,1,piVar3,iVar1,uVar5,1,&stack0x00000000,2);
        piVar2 = (int *)uVar6;
        if (uVar5 < 0xfffffff500000000) {
          return piVar2;
        }
        iVar4 = *piVar3;
        *piVar3 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),piVar3,iVar1)
          ;
          return piVar2;
        }
        return piVar2;
      }
    }
  }
LAB_0c1eaf02:
  piVar3 = (int *)FUN_0c1eacb8(param_1,&stack0x00000000);
  return piVar3;
}


