// FUN_0c350d5c @ 0xc350d5c  (thumb)

void FUN_0c350d5c(int param_1,byte *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int unaff_r4;
  short sVar3;
  int unaff_r5;
  uint uVar4;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  byte *pbVar6;
  int unaff_r10;
  int in_r12;
  byte *in_lr;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      do {
        if ((((((unaff_r4 != 0) && (param_4 == 3)) || ((unaff_r5 != 0 && (param_4 == 4)))) ||
             ((unaff_r6 != 0 && (param_4 == 5)))) || ((in_r12 != 0 && (param_4 == 6)))) ||
           ((unaff_r10 != 0 && (param_4 == 7)))) {
          *(char *)(param_3 + unaff_r7 + 0x2c) = (char)param_4;
          param_3 = param_3 + 1 & 0xff;
        }
        if (param_2 == in_lr) goto LAB_0c350d1e;
        param_2 = param_2 + 1;
        param_4 = (uint)*param_2;
      } while (param_1 == 0);
    }
    else {
      *(char *)(param_3 + unaff_r7 + 0x2c) = (char)param_4;
      param_3 = param_3 + 1 & 0xff;
      if (param_2 == in_lr) break;
      param_2 = param_2 + 1;
      param_4 = (uint)*param_2;
    }
    in_ZR = param_4 == 2;
  } while( true );
LAB_0c350d1e:
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  if (param_3 < 8) {
    *(undefined1 *)(param_3 + unaff_r7 + 0x2c) = 8;
    uVar4 = param_3 + 1 & 0xff;
    uVar2 = basketball(0);
    *(uint *)(unaff_r7 + 0x24) = uVar2;
    FUN_0c34eb64(0,uVar2 & 0xfffe);
  }
  else {
    uVar2 = basketball(0);
    *(uint *)(unaff_r7 + 0x24) = uVar2;
    uVar4 = 8;
    FUN_0c34eb64(0,uVar2 & 0xfffe);
  }
  sVar3 = 0x1ec;
  uVar2 = 0;
  pbVar6 = (byte *)(unaff_r7 + 0x2b);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
  do {
    while( true ) {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      if ((uVar2 & 1) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 8;
      }
      FUN_0c34ec44((uVar2 & 0xfe) + 0x100,uVar5);
      if (7 < bVar1) break;
      uVar2 = uVar2 + 1;
      FUN_0c34eb64(sVar3,*(undefined2 *)((uint)bVar1 * 2 + 0x20107b8c));
      sVar3 = sVar3 + 2;
      if (uVar4 == uVar2) goto LAB_0c350c5e;
    }
    uVar2 = uVar2 + 1;
    sVar3 = sVar3 + 2;
  } while (uVar4 != uVar2);
LAB_0c350c5e:
  uVar2 = *(uint *)(unaff_r7 + 0x20);
  FUN_0c34eb64(0,*(undefined4 *)(unaff_r7 + 0x24));
  badminton(uVar2);
  FUN_0c353924(uVar2 ^ bRam20107178);
  bRam20107178 = (byte)uVar2;
  func_0x0c4c8980();
  FUN_0c12a8bc();
  electronic();
  return;
}


