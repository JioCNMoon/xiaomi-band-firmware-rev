// FUN_0c29c020 @ 0xc29c020  (thumb)

void FUN_0c29c020(undefined4 *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int in_r12;
  uint uVar4;
  
  pbVar2 = (byte *)*param_1;
  *param_1 = pbVar2 + in_r12;
  uVar1 = (uint)*pbVar2;
  *(char *)(param_2 + uVar1) = (char)in_r12;
  if (uVar1 - 0x30 < 10) {
    if (pbVar2[1] != 0x2d) {
      return;
    }
  }
  else if (uVar1 - 0x61 < 0x1a) {
    if (pbVar2[1] != 0x2d) {
      return;
    }
    in_r12 = 3;
  }
  else {
    if (0x19 < uVar1 - 0x41) {
      return;
    }
    if (pbVar2[1] != 0x2d) {
      return;
    }
    in_r12 = 2;
  }
  uVar4 = (uint)pbVar2[2];
  if (uVar4 == 0x5c) {
    uVar4 = (uint)pbVar2[3];
    pbVar2 = pbVar2 + 4;
  }
  else {
    pbVar2 = pbVar2 + 3;
  }
  if (uVar1 <= uVar4) {
    if (uVar4 - 0x41 < 0x1a) {
      iVar3 = 2;
    }
    else if (uVar4 - 0x61 < 0x1a) {
      iVar3 = 3;
    }
    else {
      if (9 < uVar4 - 0x30) {
        return;
      }
      iVar3 = 1;
    }
    if (in_r12 == iVar3) {
      do {
        if (uVar4 == uVar1) {
          *param_1 = pbVar2;
          return;
        }
        do {
          uVar1 = uVar1 + 1 & 0xff;
          if ((uVar1 - 0x41 & 0xff) < 0x1a) {
            iVar3 = 2;
            goto LAB_0c29c0d0;
          }
          if ((uVar1 - 0x61 & 0xff) < 0x1a) {
            iVar3 = 3;
            goto LAB_0c29c0d0;
          }
        } while (9 < (uVar1 - 0x30 & 0xff));
        iVar3 = 1;
LAB_0c29c0d0:
        if (in_r12 == iVar3) {
          *(undefined1 *)(param_2 + uVar1) = 1;
        }
      } while( true );
    }
  }
  return;
}


