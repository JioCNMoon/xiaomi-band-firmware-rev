// FUN_0c8e4bf0 @ 0xc8e4bf0  (thumb)

undefined4 FUN_0c8e4bf0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c19dd60(param_1,0xfffffffe,0);
  if (iVar1 != 0) {
    puVar6 = param_3 + 0x1b;
    do {
      iVar2 = func_0x0c597140(iVar1,*param_3);
      if (iVar2 == 0) {
        switch(*(undefined1 *)(param_3 + 1)) {
        case 0:
          iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
          if (iVar1 == 1) {
            param_1 = FUN_0c19dce0(param_1,0xffffffff);
          }
          else {
            iVar1 = FUN_0c19d7c8();
            if (iVar1 == 0) {
              uVar7 = FUN_0c19dba8(param_1,0xffffffff,0);
              param_1 = FUN_0ca9d96c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
            }
            else {
              param_1 = FUN_0c19dc40(param_1,0xffffffff,0);
            }
          }
          break;
        case 1:
          uVar4 = FUN_0c8e40bc(param_1,0xffffffff);
          (*(code *)param_3[2])(param_2,(uVar4 & 0xffff) + ((uVar4 << 8) >> 0x18) * 0x10000);
          return 0;
        case 2:
          break;
        case 3:
          uVar3 = FUN_0c19df0c(param_1,0xffffffff);
          (*(code *)param_3[2])(param_2,uVar3);
          return 0;
        case 4:
          pcVar5 = (code *)param_3[2];
          iVar1 = FUN_0c19d920(param_1,0xffffffff);
          if (iVar1 == 0) {
            iVar1 = FUN_0c19d8b0(param_1,0xffffffff);
            if (iVar1 != 0) {
              iVar1 = FUN_0c19dd60(param_1,0xffffffff,0);
            }
          }
          else {
            iVar1 = FUN_0c19df0c();
          }
          (*pcVar5)(param_2,iVar1);
          return 0;
        default:
          return 0;
        }
        (*(code *)param_3[2])(param_2,param_1);
        return 0;
      }
      param_3 = param_3 + 3;
    } while (param_3 != puVar6);
  }
  return 0xffffffff;
}


