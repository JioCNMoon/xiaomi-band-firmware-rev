// FUN_0c339514 @ 0xc339514  (thumb)

uint FUN_0c339514(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_4;
  uVar1 = FUN_0c338dc8();
  if (uVar1 != 0) {
    if (param_2 == 0) {
      uVar1 = 0xffffffff;
    }
    else if ((uRam200d52d4 & 0x300) == 0x300) {
      FUN_0c338af4(uRam200d4ea0);
      iVar2 = FUN_0c312630(0x200d5150,0,6,param_2,uVar4);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        if (9 < param_4) {
          param_4 = 10;
        }
        iVar2 = iVar2 + 0x47;
        for (uVar4 = 0; uVar1 = uVar4 & 0xff, uVar1 < param_4; uVar4 = uVar4 + 1) {
          iVar3 = FUN_0c42872c(iVar2,0x10);
          if (iVar3 != 0) break;
          func_0x0c4349f0(param_3 + uVar4 * 0x10,iVar2,0x10);
          iVar2 = iVar2 + 0x10;
        }
      }
      FUN_0c338b00(uRam200d4ea0);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


