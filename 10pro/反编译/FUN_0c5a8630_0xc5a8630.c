// FUN_0c5a8630 @ 0xc5a8630  (thumb)

void FUN_0c5a8630(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 *unaff_r7;
  
  iVar1 = func_0x0c4c8ce8();
  puVar2 = (undefined1 *)FUN_0c59e700();
  if ((unaff_r4 < 1) || (iVar3 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 8)), iVar1 == iVar3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = unaff_r4;
    if (unaff_r4 != 1) {
      iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0xc));
      if (iVar1 == iVar4) {
        iVar3 = 1;
      }
      else if (unaff_r4 != 2) {
        iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x10));
        if (iVar1 == iVar4) {
          iVar3 = 2;
        }
        else if (unaff_r4 != 3) {
          iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x14));
          if (iVar1 == iVar4) {
            iVar3 = 3;
          }
          else if (unaff_r4 != 4) {
            iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x18));
            if (iVar1 == iVar4) {
              iVar3 = 4;
            }
            else if (unaff_r4 != 5) {
              iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x1c));
              if (iVar1 == iVar4) {
                iVar3 = 5;
              }
              else if ((unaff_r4 == 6) ||
                      (iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x20)), iVar1 == iVar4))
              {
                iVar3 = 6;
              }
              else if (unaff_r4 != 7) {
                iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x24));
                if (iVar1 == iVar4) {
                  iVar3 = 7;
                }
                else if (unaff_r4 != 8) {
                  iVar3 = 8;
                  do {
                    iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + (iVar3 + 2) * 4));
                    if (iVar1 == iVar4) break;
                    iVar3 = iVar3 + 1;
                  } while (unaff_r4 != iVar3);
                }
              }
            }
          }
        }
      }
    }
  }
  switch(iRam2011f9c0) {
  case 8:
    iVar1 = FUN_0c59e714();
    if (iVar3 == iVar1) {
      return;
    }
    if (iVar3 == 0) {
      *puVar2 = 2;
    }
    else {
      *puVar2 = 1;
      switch(iVar3) {
      case 1:
        puVar2[1] = 1;
        break;
      case 2:
        puVar2[1] = 2;
        break;
      case 3:
        puVar2[1] = 3;
        break;
      case 4:
        puVar2[1] = 4;
      }
    }
    FUN_0c5684ec(puVar2,0x15);
    FUN_0c59e7cc(0);
    break;
  case 9:
    uVar5 = func_0x0c4c9578(iVar1);
    iVar1 = func_0x0c4c8938(iVar1,1);
    if (iVar1 != 0) {
      isArray(uVar5,0);
      uVar6 = defineProperties(uRam2011fa0c,uRam2011fa10);
      func_0x0c4c91b0(uRam2011fa0c,0x10);
      func_0x0c4c8980(unaff_r7 + 1,0,0x24);
      *unaff_r7 = &UNK_0c66897d;
      unaff_r7[5] = &UNK_0c668939;
      unaff_r7[2] = uVar5;
      unaff_r7[7] = uVar5;
      uVar5 = FUN_0c125c38(0x2cbe6b3c);
      FUN_0c40a130(uVar6,5,0,uVar5);
      return;
    }
    puVar2[5] = 2;
    FUN_0c5684ec(puVar2,0x15);
    FUN_0c981584(0x50001,0,1);
    FUN_0c59e7cc(1);
    break;
  case 10:
    iVar1 = FUN_0c59e740();
    if (iVar3 == iVar1) {
      return;
    }
    if (iVar3 == 0) {
      puVar2[6] = 2;
    }
    else {
      puVar2[6] = 1;
      switch(iVar3) {
      case 1:
        puVar2[7] = 1;
        break;
      case 2:
        puVar2[7] = 2;
        break;
      case 3:
        puVar2[7] = 3;
        break;
      case 4:
        puVar2[7] = 4;
        break;
      case 5:
        puVar2[7] = 5;
        break;
      case 6:
        puVar2[7] = 6;
      }
    }
    FUN_0c5684ec(puVar2,0x15);
    FUN_0c59e7cc(2);
    goto joined_r0x0c5a8740;
  case 0xb:
    iVar1 = FUN_0c59e76c();
    if (iVar3 == iVar1) {
      return;
    }
    if (iVar3 == 0) {
      puVar2[8] = 2;
    }
    else {
      puVar2[8] = 1;
      if (((iVar3 == 2) || (iVar3 == 3)) || (iVar3 == 1)) {
        puVar2[9] = (char)iVar3;
      }
    }
    FUN_0c5684ec(puVar2,0x15);
    FUN_0c59e7cc(3);
joined_r0x0c5a8740:
    if (iRam2011f9c0 == 9) {
      return;
    }
  default:
    goto LAB_0c5a8774;
  }
  if (iRam2011f9c0 == 9) {
    return;
  }
LAB_0c5a8774:
  FUN_0c981584(0x50003,0);
  return;
}


