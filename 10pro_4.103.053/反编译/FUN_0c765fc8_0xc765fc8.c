// FUN_0c765fc8 @ 0xc765fc8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a6668) */
/* WARNING: Removing unreachable block (ram,0x0c8a6670) */
/* WARNING: Removing unreachable block (ram,0x0c8a65ee) */
/* WARNING: Removing unreachable block (ram,0x0c8a659a) */
/* WARNING: Removing unreachable block (ram,0x0c8a6718) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c765fc8(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uStack_20;
  
  if (*(short *)(param_1 + 8) == 7) {
    if (cRam2010e01b == '\x02') {
      uRam2010e01a = 0;
      iVar3 = FUN_0c8fcb78();
      cVar1 = cRam20116d0c;
      if (iVar3 == 0) {
        if (cRam20116d0c == '\0') {
          FUN_0ca4ef40(6,0,0x2ccc3f9c,0x2ccc3704,_FUN_0c8a66a0,0x2cc8b664,0x2cbf93c8);
          uRam20116d10 = 0x2cc8b664;
          uRam20116d14 = 0x2cbd9388;
          cRam20116d0e = cVar1;
          FUN_0c8a5820(2);
          uStack_20 = 0x100000001;
          uVar4 = FUN_0ca4fa14(0);
          FUN_0c8fa7bc(0xf,0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_20,2);
          return;
        }
      }
      else {
        FUN_0ca4ef40(4,0,0x2ccc3f6c,0x2ccc3704,_FUN_0c8a66a0,0x2cc8b664);
      }
      return;
    }
    if (cRam2010e01b == '\x03') {
      uRam2010e01a = 0;
      iVar3 = FUN_0c8fcb78();
      if (iVar3 != 0) {
        uStack_20 = 0x2cc8b6642cdfb4f0;
        FUN_0ca4ef40(4,0,0x2ccc3fe0,0x2ccc3704);
        return;
      }
      if (cRam20116d0c != '\0') {
        return;
      }
      iVar3 = FUN_0ca53f70(0x2cbcdc4c);
      if (iVar3 == 0) {
        uStack_20 = CONCAT44(uStack_20._4_4_,0x2cdfb4f0);
        FUN_0ca4ef40(6,0,0x2ccc400c,0x2ccc3704);
        FUN_0ca2a488(0x2cbcdc4c);
      }
      uStack_20 = 0x2cc8b6642cdfb4f0;
      FUN_0ca4ef40(6,0,0x2ccc4030,0x2ccc3704);
      uRam20116d14 = 0x2ccc4050;
      cRam20116d0e = 0;
      uRam20116d10 = 0x2cc8b664;
      FUN_0c8f1664();
      uVar2 = uRam20116d88;
      FUN_0c280a18(0x20116e38);
      FUN_0c2789f0(uRam20116d00);
      uStack_20 = 0;
      FUN_0c280bc0(0x20116e38,&UNK_0c8a58d1,86400000,0);
      iVar3 = FUN_0c8a4fe8(uVar2);
      if (iVar3 != 0) {
        FUN_0c8a522c(uVar2);
        FUN_0c8fa5b8();
        uRam20116eb9 = 1;
        uRam20116ea0 = FUN_0ca4fa14(0);
        uRam20116ea8 = FUN_0c8fadf4();
        uRam20116eb8 = uVar2;
      }
      uRam20116d0d = 4;
      uStack_20 = 0;
      cRam20116d0c = 1;
      uRam20116d18 = 0;
      FUN_0c280bc0(0x20116d20,&UNK_0c8a5361);
      return;
    }
    if (cRam2010e01b == '\x01') {
      uRam2010e01a = 0;
      iVar3 = FUN_0c8fcb78();
      cVar1 = cRam20116d0c;
      if (iVar3 != 0) {
        FUN_0ca4ef40(4,0,0x2ccc3f0c,0x2ccc3704,_FUN_0c8a65b8,0x2cc8b664);
        return;
      }
      if (cRam20116d0c != '\0') {
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccc3f38,0x2ccc3704,_FUN_0c8a65b8,0x2cc8b664);
      uRam20116d10 = 0x2cc8b664;
      uRam20116d14 = 0x2ccc3f60;
      cRam20116d0e = cVar1;
      FUN_0c8a5820(1);
      uStack_20 = CONCAT44(2,(undefined4)uStack_20);
      uVar4 = FUN_0ca4fa14(0);
      FUN_0c8fa7bc(0xf,(int)&uStack_20 + 4,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,
                   (int)&uStack_20 + 4,1);
      return;
    }
  }
  return;
}


