// FUN_0c5a8620 @ 0xc5a8620  (thumb)

void FUN_0c5a8620(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined *puStack_48;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_34;
  undefined4 uStack_2c;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  puVar3 = (undefined1 *)FUN_0c59e700();
  if ((iVar1 < 1) || (iVar4 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 8)), iVar2 == iVar4)) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar1;
    if (iVar1 != 1) {
      iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0xc));
      if (iVar2 == iVar5) {
        iVar4 = 1;
      }
      else if (iVar1 != 2) {
        iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x10));
        if (iVar2 == iVar5) {
          iVar4 = 2;
        }
        else if (iVar1 != 3) {
          iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x14));
          if (iVar2 == iVar5) {
            iVar4 = 3;
          }
          else if (iVar1 != 4) {
            iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x18));
            if (iVar2 == iVar5) {
              iVar4 = 4;
            }
            else if (iVar1 != 5) {
              iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x1c));
              if (iVar2 == iVar5) {
                iVar4 = 5;
              }
              else if ((iVar1 == 6) ||
                      (iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x20)), iVar2 == iVar5))
              {
                iVar4 = 6;
              }
              else if (iVar1 != 7) {
                iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + 0x24));
                if (iVar2 == iVar5) {
                  iVar4 = 7;
                }
                else if (iVar1 != 8) {
                  iVar4 = 8;
                  do {
                    iVar5 = FUN_0c408c60(*(undefined4 *)(iRam2011fa08 + (iVar4 + 2) * 4));
                    if (iVar2 == iVar5) break;
                    iVar4 = iVar4 + 1;
                  } while (iVar1 != iVar4);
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
    if (iVar4 == iVar1) {
      return;
    }
    if (iVar4 == 0) {
      *puVar3 = 2;
    }
    else {
      *puVar3 = 1;
      switch(iVar4) {
      case 1:
        puVar3[1] = 1;
        break;
      case 2:
        puVar3[1] = 2;
        break;
      case 3:
        puVar3[1] = 3;
        break;
      case 4:
        puVar3[1] = 4;
      }
    }
    FUN_0c5684ec(puVar3,0x15);
    FUN_0c59e7cc(0);
    break;
  case 9:
    uVar6 = func_0x0c4c9578(iVar2);
    iVar1 = func_0x0c4c8938(iVar2,1);
    if (iVar1 != 0) {
      isArray(uVar6,0);
      uVar7 = defineProperties(uRam2011fa0c,uRam2011fa10);
      func_0x0c4c91b0(uRam2011fa0c,0x10);
      func_0x0c4c8980(auStack_44,0,0x24);
      puStack_48 = &UNK_0c66897d;
      puStack_34 = &UNK_0c668939;
      uStack_40 = uVar6;
      uStack_2c = uVar6;
      uVar6 = FUN_0c125c38(0x2cbe6b3c);
      FUN_0c40a130(uVar7,5,0,uVar6,0,&puStack_48,2);
      return;
    }
    puVar3[5] = 2;
    FUN_0c5684ec(puVar3,0x15);
    FUN_0c981584(0x50001,0,1);
    FUN_0c59e7cc(1);
    break;
  case 10:
    iVar1 = FUN_0c59e740();
    if (iVar4 == iVar1) {
      return;
    }
    if (iVar4 == 0) {
      puVar3[6] = 2;
    }
    else {
      puVar3[6] = 1;
      switch(iVar4) {
      case 1:
        puVar3[7] = 1;
        break;
      case 2:
        puVar3[7] = 2;
        break;
      case 3:
        puVar3[7] = 3;
        break;
      case 4:
        puVar3[7] = 4;
        break;
      case 5:
        puVar3[7] = 5;
        break;
      case 6:
        puVar3[7] = 6;
      }
    }
    FUN_0c5684ec(puVar3,0x15);
    FUN_0c59e7cc(2);
    goto joined_r0x0c5a8740;
  case 0xb:
    iVar1 = FUN_0c59e76c();
    if (iVar4 == iVar1) {
      return;
    }
    if (iVar4 == 0) {
      puVar3[8] = 2;
    }
    else {
      puVar3[8] = 1;
      if (((iVar4 == 2) || (iVar4 == 3)) || (iVar4 == 1)) {
        puVar3[9] = (char)iVar4;
      }
    }
    FUN_0c5684ec(puVar3,0x15);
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


