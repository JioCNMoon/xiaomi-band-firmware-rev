// FUN_0c2cbec0 @ 0xc2cbec0  (thumb)

undefined4 FUN_0c2cbec0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  iVar1 = func_0x0c5975d8();
  iVar2 = FUN_0ca4e878(param_1);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)FUN_0ca57fd4(iVar1 + 1);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      iVar4 = FUN_0ca4ebac(iVar2,0x2cbef188);
      if (iVar4 != 0) {
        iVar5 = FUN_0ca4ebac(0,0x2cbef188);
        while (iVar5 != 0) {
          iVar6 = func_0x0c5975d8(puVar3);
          if (iVar6 == 0) {
            if (iVar2 == iVar4) {
              func_0x0c596378(puVar3,iVar2);
            }
            else {
              FUN_0c2b0b2c(puVar3,iVar1,0x2cbf3b7c,0x2cbef188,iVar4);
            }
          }
          else {
            FUN_0c2b0b2c(puVar3 + iVar6,iVar1 - iVar6,0x2cbf3b7c,0x2cbef188,iVar4);
          }
          iVar4 = FUN_0ca27f7c(puVar3,0x1e8);
          if (((iVar4 == -1) && (piVar7 = (int *)FUN_0ca40254(), *piVar7 != 0xd)) &&
             (piVar7 = (int *)FUN_0ca40254(), *piVar7 != 0x11)) {
            piVar7 = (int *)FUN_0ca40254();
            iVar1 = *piVar7;
            if (iVar1 < 0x25) {
              switch(iVar1) {
              case 0xd:
                FUN_0c2d1c7c(param_2,0x2cbef740,puVar3);
                break;
              default:
LAB_0c2cbfc6:
                FUN_0c2d1c7c(param_2,0x2cbef834,puVar3);
                break;
              case 0x1c:
                FUN_0c2d1c7c(param_2,0x2cbef7b4,puVar3);
                break;
              case 0x1e:
                FUN_0c2d1c7c(param_2,0x2cbef78c,puVar3);
                break;
              case 0x24:
                FUN_0c2d1c7c(param_2,0x2cbef768,puVar3);
              }
            }
            else {
              if (iVar1 != 0x7a) goto LAB_0c2cbfc6;
              FUN_0c2d1c7c(param_2,0x2cbef7f8,puVar3);
            }
            uVar8 = 0x17;
            goto LAB_0c2cbf50;
          }
          iVar6 = FUN_0ca4ebac(0,0x2cbef188);
          iVar4 = iVar5;
          iVar5 = iVar6;
        }
      }
      uVar8 = 0;
LAB_0c2cbf50:
      FUN_0ca57f88(puVar3);
      FUN_0ca57f88(iVar2);
      return uVar8;
    }
    FUN_0ca57f88(iVar2);
  }
  return 0x1b;
}


