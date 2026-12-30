// FUN_0c9dd274 @ 0xc9dd274  (thumb)

int FUN_0c9dd274(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  iVar1 = FUN_0c176920();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd98,0x2ccb98a4);
    return 0;
  }
  uVar2 = FUN_0c67ddb8(*param_1);
  iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2ccb621c);
  if (((iVar3 != 0) && (iVar3 = FUN_0c176490(iVar1,0x2ccbbda8,param_1 + 1), iVar3 != 0)) &&
     (iVar3 = FUN_0c176300(iVar1,0x2cc0dbf4,*(undefined1 *)(param_1 + 0x21)), iVar3 != 0)) {
    uVar2 = FUN_0c67ddb8(*(undefined1 *)((int)param_1 + 0x85));
    iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cb6604c);
    if (iVar3 != 0) {
      uVar2 = FUN_0c67ddb8(*(undefined1 *)(param_1 + 0x41));
      iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cb2dcbc);
      if (iVar3 != 0) {
        iVar3 = FUN_0c176920();
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd7c,0x2ccb98a4);
LAB_0c9dd40a:
          iVar3 = 0;
        }
        else {
          uVar2 = FUN_0c67ddb8(*(undefined1 *)(param_1 + 0x22));
          iVar4 = FUN_0c1763a8(uVar2,iVar3,0x2cb3d618);
          if (iVar4 == 0) {
LAB_0c9dd420:
            uVar2 = 0x2cb98ef0;
LAB_0c9dd3f6:
            FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd7c,uVar2);
            png_set_keep_unknown_chunks(iVar3);
            goto LAB_0c9dd40a;
          }
          uVar2 = FUN_0c67ddb8(*(undefined1 *)((int)param_1 + 0x89));
          iVar4 = FUN_0c1763a8(uVar2,iVar3,0x2ccb6224);
          if (iVar4 == 0) goto LAB_0c9dd420;
          uVar2 = FUN_0c9dd1ec(param_1 + 0x23);
          iVar4 = FUN_0c176148(iVar3,0x2ccb6234,uVar2);
          if (iVar4 == 0) {
LAB_0c9dd3f4:
            uVar2 = 0x2cbcd254;
            goto LAB_0c9dd3f6;
          }
          uVar2 = FUN_0c9dd1ec(param_1 + 0x2e);
          iVar4 = FUN_0c176148(iVar3,0x2ccb6240,uVar2);
          if (iVar4 == 0) goto LAB_0c9dd3f4;
        }
        iVar3 = FUN_0c176148(iVar1,0x2cc9dea8,iVar3);
        if (iVar3 == 0) {
          uVar2 = 0x2cbcd254;
          goto LAB_0c9dd3d2;
        }
        uVar2 = FUN_0c67ddb8(*(undefined1 *)((int)param_1 + 0x105));
        iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2ccb624c);
        if (iVar3 != 0) {
          uVar2 = FUN_0c67ddb8(*(undefined1 *)(param_1 + 0x44));
          iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2ccb6258);
          if (iVar3 != 0) {
            uVar2 = FUN_0c67ddb8(param_1[0x42]);
            iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2ccb6264);
            if (iVar3 != 0) {
              uVar2 = FUN_0c67ddb8(param_1[0x43]);
              iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2ccb627c);
              if (iVar3 != 0) {
                return iVar1;
              }
            }
          }
        }
      }
    }
  }
  uVar2 = 0x2cb98ef0;
LAB_0c9dd3d2:
  FUN_0c130d20(3,0x2cb88760,0x2ccb6200,0x2cdbfd98,uVar2);
  png_set_keep_unknown_chunks(iVar1);
  return 0;
}


