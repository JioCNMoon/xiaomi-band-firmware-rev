// FUN_0c521f6c @ 0xc521f6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c522090) */

void FUN_0c521f6c(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  int unaff_r4;
  bool bVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined1 auStack_c8 [184];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  uVar1 = (undefined1)unaff_r4;
  *(undefined1 *)(unaff_r4 + 0x10) = uVar1;
  *(undefined1 *)(unaff_r7 + 0xf) = uVar1;
  *(undefined1 *)(param_3 + 0xf) = uVar1;
  *(undefined1 *)(unaff_r5 + 0xe) = uVar1;
  *(undefined1 *)(param_1 + 0xe) = uVar1;
  *(undefined1 *)(param_4 + 0xd) = uVar1;
  *(undefined1 *)(unaff_r6 + 0xc) = uVar1;
  *(undefined1 *)(param_2 + 0xc) = uVar1;
  *(undefined1 *)(unaff_r4 + 0xb) = uVar1;
  *(undefined1 *)(unaff_r7 + 10) = uVar1;
  *(undefined1 *)(param_3 + 10) = uVar1;
  *(undefined1 *)(unaff_r5 + 9) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar1;
  *(undefined1 *)(param_4 + 8) = uVar1;
  *(undefined1 *)(unaff_r6 + 7) = uVar1;
  *(int *)param_4 = param_4;
  *(int *)(param_4 + 4) = unaff_r5;
  *(int *)(param_4 + 8) = unaff_r6;
  *(undefined1 *)(param_2 + 5) = uVar1;
  uStack_10 = *(undefined4 *)(unaff_r7 + 4);
  uStack_c = *(undefined4 *)(unaff_r7 + 8);
  iStack_8 = unaff_r7 + 0xc;
  *(char *)(param_4 + 6) = (char)uStack_10;
  *(undefined1 *)(param_2 + 7) = 0x10;
  bVar2 = bRam00000013;
  if ((pcRam00000018 == (char *)0x0) || (*pcRam00000018 == '\0')) {
    bVar4 = bRam00000013 < 5;
    bVar3 = false;
  }
  else if (bRam00000013 < 5) {
    if (bRam00000010 < 4) {
      func_0x0c4c8980(auStack_c8,0,0xb8);
      if (bVar2 < 3) {
        if (bVar2 == 1) {
          FUN_0c9d989c(auStack_c8,0x22000b);
          FUN_0c9d987c(auStack_c8,2);
        }
        else if (bVar2 == 2) {
          FUN_0c9d989c(auStack_c8,0x22000c);
          FUN_0c9d987c(auStack_c8,3);
        }
        else {
          FUN_0c9d989c(auStack_c8,0x22000a);
          FUN_0c9d987c(auStack_c8,1);
        }
      }
      else {
        FUN_0c9d989c(auStack_c8,0x22000d);
        FUN_0c9d987c(auStack_c8,4);
      }
      if (bRam00000012 < 10) {
        FUN_0c9d8dcc(auStack_c8,10);
        FUN_0c9d8ddc(auStack_c8,10);
      }
      else {
        FUN_0c9d8dcc(auStack_c8);
        FUN_0c9d8ddc(auStack_c8,bRam00000012);
      }
      FUN_0c9d8d44(auStack_c8,&UNK_0c5e19e5);
      FUN_0c9d8d54(auStack_c8,&UNK_0c5e1901);
      FUN_0c9d8e34(auStack_c8,0);
      FUN_0c9d986c(auStack_c8,0x10);
      FUN_0c9d8e7c(auStack_c8);
      return;
    }
    bVar4 = true;
    bVar3 = bVar4;
  }
  else {
    bVar4 = false;
    bVar3 = true;
  }
  FUN_0c130d20(3,0x2cbc77b0,0x2cbc6fc8,0x2cd2dcf0,bVar4,bVar3);
  return;
}


