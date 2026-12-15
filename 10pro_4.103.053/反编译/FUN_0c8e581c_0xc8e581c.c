// FUN_0c8e581c @ 0xc8e581c  (thumb)

undefined4 FUN_0c8e581c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined4 uStack_20;
  
  iVar2 = FUN_0c19dd60(param_1,0xfffffffe,0);
  if (iVar2 != 0) {
    puVar6 = (undefined4 *)0x2ce01590;
    do {
      iVar3 = func_0x0c597140(iVar2,*puVar6);
      if (iVar3 == 0) {
        switch(*(undefined1 *)(puVar6 + 1)) {
        case 0:
          iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
          if (iVar2 == 1) {
            param_1 = FUN_0c19dce0(param_1,0xffffffff);
          }
          else {
            iVar2 = FUN_0c19d7c8();
            if (iVar2 == 0) {
              uVar8 = FUN_0c19dba8(param_1,0xffffffff,0);
              param_1 = FUN_0ca9d96c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
            }
            else {
              param_1 = FUN_0c19dc40(param_1,0xffffffff,0);
            }
          }
          break;
        case 1:
          uVar4 = FUN_0c8e40bc(param_1,0xffffffff);
          (*(code *)puVar6[2])(param_2,(uVar4 & 0xffff) + (uVar4 & 0xff0000));
          return 0;
        case 2:
          break;
        case 3:
          uVar1 = FUN_0c19df0c(param_1,0xffffffff);
          (*(code *)puVar6[2])(param_2,uVar1);
          return 0;
        case 4:
          pcVar7 = (code *)puVar6[2];
          iVar2 = FUN_0c19d920(param_1,0xffffffff);
          if (iVar2 == 0) {
            iVar2 = FUN_0c19d8b0(param_1,0xffffffff);
            if (iVar2 != 0) {
              iVar2 = FUN_0c19dd60(param_1,0xffffffff,0);
            }
          }
          else {
            iVar2 = FUN_0c19df0c();
          }
          (*pcVar7)(param_2,iVar2);
          return 0;
        default:
          goto LAB_0c8e5886;
        }
        (*(code *)puVar6[2])(param_2,param_1);
LAB_0c8e5886:
        return 0;
      }
      puVar6 = puVar6 + 3;
    } while (puVar6 != (undefined4 *)0x2ce015e4);
  }
  iVar2 = FUN_0c8e4bf0(param_1,param_2,0x2ce01124);
  if (iVar2 != 0) {
    uStack_20 = param_2;
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
    if (((iVar2 == 4) && (iVar2 = FUN_0c19dd60(param_1,0xffffffff,0), iVar2 != 0)) &&
       (iVar2 = func_0x0c597140(iVar2,0x2cbf964c), iVar2 == 0)) {
      puVar5 = &UNK_0c8df3d5;
    }
    else {
      puVar5 = &UNK_0c8de269;
    }
    uVar1 = FUN_0c8e435c(param_1,puVar5,&uStack_20);
    return uVar1;
  }
  return 0;
}


