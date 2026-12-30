// FUN_0c112354 @ 0xc112354  (FUN_0c3a2658)

int FUN_0c112354(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 1;
  uStack_34 = param_1;
  iVar2 = jyj(&uStack_34);
  iVar1 = iStack_30;
  if (iVar2 < 0) goto LAB_0c112396;
  if (iStack_30 == 0) {
    func_0x0c124180(0x2cb272c8,0x54,0);
LAB_0c112438:
    iVar2 = -0x26;
  }
  else {
    uVar3 = *(ushort *)(iStack_30 + 0xe) & 0xf;
    if (uVar3 == 3) {
      if (*(int *)(iStack_30 + 0x10) == 0) {
        if (*(int *)(iStack_30 + 8) == 0) {
          iVar2 = -6;
        }
        else {
          iVar2 = -0x27;
        }
      }
      else {
        pcVar4 = *(code **)(*(int *)(iStack_30 + 0x10) + 0x58);
        if (pcVar4 == (code *)0x0) goto LAB_0c112438;
        iVar2 = (*pcVar4)(iStack_30,uStack_24);
        if (-1 < iVar2) goto LAB_0c1123ba;
      }
    }
    else if (*(int *)(iStack_30 + 8) == 0) {
      if ((int)((0x442U >> uVar3) << 0x1f) < 0) {
        pcVar4 = *(code **)(*(int *)(iStack_30 + 0x10) + 0x2c);
joined_r0x0c112420:
        if (pcVar4 != (code *)0x0) {
          iVar2 = (*pcVar4)(iStack_30);
          if (-1 < iVar2) {
LAB_0c1123fa:
            func_0x0c0fa00c();
            iVar2 = func_0x0c0fa824(param_1);
            FUN_0c0fa02c();
            if ((-1 < iVar2) || (iVar2 == -0x10)) {
LAB_0c1123ba:
              func_0x0c0fa7e4(iVar1);
              if (iStack_20 != 0) {
                func_0x0c138ff8();
              }
              return 0;
            }
          }
          goto LAB_0c112390;
        }
      }
      else {
        if (uVar3 == 2) {
          pcVar4 = *(code **)(*(int *)(iStack_30 + 0x10) + 0x18);
          goto joined_r0x0c112420;
        }
        if ((*(ushort *)(iStack_30 + 0xe) & 7) == 0) goto LAB_0c1123fa;
      }
      iVar2 = -6;
    }
    else {
      iVar2 = -0x27;
    }
  }
LAB_0c112390:
  func_0x0c0fa7e4(iVar1);
LAB_0c112396:
  if (iStack_20 != 0) {
    func_0x0c138ff8();
  }
  return iVar2;
}


