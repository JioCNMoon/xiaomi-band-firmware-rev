// FUN_0c9322f0 @ 0xc9322f0  (thumb)

void FUN_0c9322f0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  
  uVar4 = uRam2011b048;
  FUN_0ca4ef40(6,0,0x2cce118c,uRam2011b04c,uRam2011b048);
  if ((int)(uRam2011b04c << 0x1f) < 0) {
    FUN_0c930d64(0x2cce11e4);
    FUN_0ca61a5c(1,auStack_88);
    FUN_0ca53124(auStack_88,&uStack_4c);
    iStack_64 = iStack_38 + 0x76c;
    iStack_68 = iStack_3c + 1;
    uStack_74 = uStack_48;
    uStack_70 = uStack_44;
    uStack_6c = uStack_40;
    uStack_78 = uStack_4c;
    if (iStack_64 < 0x7e4) {
      FUN_0ca4ef40(4,0,0x2cce11f8,iStack_64,uVar4);
    }
    else {
      FUN_0c9328e0(&uStack_78);
    }
    uRam2011b048 = uRam2011b048 | 1;
    uRam2011b04c = uRam2011b04c & 0xfffffffe;
    FUN_0c930d64(0x2cce1210);
  }
  if ((int)(uRam2011b04c << 0x1e) < 0) {
    FUN_0c930d64(0x2cce1220);
    FUN_0c931970();
    uRam2011b048 = uRam2011b048 | 2;
    uRam2011b04c = uRam2011b04c & 0xfffffffd;
    FUN_0c930d64(0x2cce1238);
  }
  if ((int)(uRam2011b04c << 0x1d) < 0) {
    FUN_0c930d64(0x2cce1250);
    FUN_0ca4ef40(6,0,0x2cce1264);
    FUN_0ca61a5c(1,&uStack_78);
    FUN_0ca53124(&uStack_78,&uStack_4c);
    uVar4 = 1;
    iVar3 = 0;
    FUN_0c9321dc(iStack_38 + 0x76c,iStack_3c + 1,uStack_40,uStack_44,uStack_48,uStack_4c,&uStack_78,
                 &uStack_4c);
    uVar1 = uStack_78;
    do {
      iVar2 = FUN_0c931d90((int)(char)iVar3,uVar1,uStack_4c);
      iVar3 = iVar3 + 1;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
    } while (iVar3 != 4);
    FUN_0c92d710(uRam2011afa0,uVar4 ^ 1);
    FUN_0ca4ef40(6,0,0x2cce1288,uVar4);
    uRam2011b048 = uRam2011b048 | 4;
    uRam2011b04c = uRam2011b04c & 0xfffffffb;
    FUN_0c930d64(0x2cce12ac);
  }
  FUN_0ca4ef40(6,0,0x2cce12bc,uRam2011b04c,uRam2011b048);
  return;
}


