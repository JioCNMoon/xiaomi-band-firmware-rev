// FUN_0c2beba8 @ 0xc2beba8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2beba8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  
  FUN_0c2c6d9c();
LAB_0c2bebc4:
  uVar1 = FUN_0c2c6e1c(param_1);
  iVar5 = *(int *)(param_1 + 0x148);
  if (iVar5 != 0x49444154) {
    while( true ) {
      if ((int)(*(uint *)(param_1 + 0xa0) << 0x1d) < 0) {
        *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 0x2008;
      }
      if (iVar5 == 0x49484452) {
        FUN_0c2c70d4(param_1,param_2);
        goto LAB_0c2bebc4;
      }
      if (iVar5 != 0x49454e44) break;
      FUN_0c2c7380(param_1,param_2);
      uVar1 = FUN_0c2c6e1c(param_1);
      iVar5 = *(int *)(param_1 + 0x148);
      if (iVar5 == 0x49444154) goto LAB_0c2bec08;
    }
    iVar3 = FUN_0c2bb8c0(param_1,iVar5);
    if (iVar3 == 0) {
      if (iVar5 == 0x504c5445) {
        FUN_0c2c71d4(param_1,param_2,uVar1);
      }
      else if (iVar5 == 0x624b4744) {
        FUN_0c2c7fe0(param_1,param_2);
      }
      else if (iVar5 == 0x6348524d) {
        FUN_0c2c75d8(param_1,param_2);
      }
      else if (iVar5 == 0x65584966) {
        FUN_0c2c8164(param_1,param_2);
      }
      else if (iVar5 == 0x67414d41) {
        FUN_0c2c73c0(param_1,param_2);
      }
      else if (iVar5 == 0x68495354) {
        FUN_0c2c8278(param_1,param_2);
      }
      else if (iVar5 == 0x6f464673) {
        FUN_0c2c83fc(param_1,param_2);
      }
      else if (iVar5 == 0x7043414c) {
        FUN_0c2c84d0(param_1,param_2);
      }
      else if (iVar5 == 0x7343414c) {
        FUN_0c2c86f8(param_1,param_2);
      }
      else if (iVar5 == 0x70485973) {
        FUN_0c2c834c(param_1,param_2);
      }
      else if (iVar5 == 0x73424954) {
        FUN_0c2c7450(param_1,param_2);
      }
      else if (iVar5 == 0x73524742) {
        FUN_0c2c7718(param_1,param_2);
      }
      else if (iVar5 == 0x69434350) {
        FUN_0c2c77d8(param_1,param_2);
      }
      else if (iVar5 == 0x73504c54) {
        FUN_0c2c7c28(param_1,param_2);
      }
      else if (iVar5 == 0x74455874) {
        FUN_0c2c8964(param_1,param_2);
      }
      else if (iVar5 == 0x74494d45) {
        FUN_0c2c88b8(param_1,param_2);
      }
      else if (iVar5 == 0x74524e53) {
        FUN_0c2c7e70(param_1,param_2);
      }
      else if (iVar5 == 0x7a545874) {
        FUN_0c2c8a98(param_1,param_2);
      }
      else if (iVar5 == 0x69545874) {
        FUN_0c2c8c40(param_1,param_2);
      }
      else {
        FUN_0c2c8e5c(param_1,param_2,uVar1,0);
      }
    }
    else {
      FUN_0c2c8e5c(param_1,param_2,uVar1,iVar3);
      if (iVar5 == 0x504c5445) {
        *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 2;
      }
    }
    goto LAB_0c2bebc4;
  }
LAB_0c2bec08:
  uVar4 = *(uint *)(param_1 + 0xa0);
  bVar6 = (uVar4 & 2) != 0;
  iVar3 = uVar4 << 0x1f;
  if (-1 < iVar3) {
    iVar2 = long_page(param_1,0x2cb4f234);
    *(char *)(iVar2 + -0x4e9587f6) = (char)iVar5;
    iRam62d4f014 = param_1 + iVar3 + (uint)bVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((*(char *)(param_1 + 0x17b) == '\x03') && (-1 < (int)(uVar4 << 0x1e))) {
    long_page(param_1,0x2cb4f250);
  }
  else if (-1 < (int)(uVar4 << 0x1c)) goto LAB_0c2bec20;
  FUN_0c2be6bc(param_1,0x2cb4f26c);
  uVar4 = *(uint *)(param_1 + 0xa0);
LAB_0c2bec20:
  *(uint *)(param_1 + 0xa0) = uVar4 | 4;
  iVar5 = FUN_0c2bb8c0(param_1,0x49444154);
  if (iVar5 == 0) {
    *(undefined4 *)(param_1 + 0x160) = uVar1;
    return;
  }
  FUN_0c2c8e5c(param_1,param_2,uVar1,iVar5);
  *(undefined4 *)(param_1 + 0x160) = 0;
  return;
}


