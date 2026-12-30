// FUN_0c3fd794 @ 0xc3fd794  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fd794(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  undefined1 uStack_14f;
  undefined2 uStack_14e;
  undefined4 uStack_10;
  
  iVar1 = unaff_r5[0x1c];
  if (SBORROW4(unaff_r4,0xb8)) {
    unaff_r5[0x13] = unaff_r4;
    *(char *)(param_4 + 0xb) = (char)iVar1;
    func_0x0c4c8980(auStack_160,0,0x150);
    auStack_160[0] = 0x42a02;
    uStack_158 = 0x23;
    _uStack_150 = CONCAT22(0x100,CONCAT11((char)iVar1,1));
    iVar1 = FUN_0c9e5204(auStack_160,0);
    if (-1 < iVar1) {
      return;
    }
    FUN_0c130d20(3,0x2cb875f4,0x2cba8be0,_FUN_0c3fd8c8);
    return;
  }
  *unaff_r5 = param_3;
  unaff_r5[1] = param_4;
  unaff_r5[2] = (int)unaff_r5;
  unaff_r5[3] = unaff_r7;
  *(char *)(unaff_r7 + 0xc) = (char)unaff_r4;
  *(undefined1 *)(param_4 + 0xd) = 0x10;
  uStack_10 = *(undefined4 *)(param_3 + 0x50);
  *(undefined1 *)(param_3 + 0x17) = 0x10;
  FUN_0c223994(uRam20125700,0x2010c638);
  FUN_0c223994(uRam20125700,0x2010c5b0);
  iVar1 = FUN_0c31ae94(0x2cb87134,0);
  if (iVar1 == 0) {
    return;
  }
  uRam2010c6cc = FUN_0c981450(0x2201,&UNK_0c4bcc21,0);
  if (iRam2010c6c0 == 0) {
    FUN_0c130d20(6,0x2cb872b8,0x2cb86d14,0x2cd19294);
    iRam2010c6c0 = FUN_0c9e5048(0x2cd464ec,&UNK_0c4bcac5,0);
    if (iRam2010c6c0 == 0) {
      FUN_0c130d20(6,0x2cb872d8,0x2cb86d14,0x2cd19294);
    }
  }
  backIn(&UNK_0c4bcb71);
  uRam2010c6c8 = FUN_0c981450(0x13,&UNK_0c4bcb41,0);
  return;
}


