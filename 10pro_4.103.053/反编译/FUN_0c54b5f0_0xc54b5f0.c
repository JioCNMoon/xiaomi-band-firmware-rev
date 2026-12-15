// FUN_0c54b5f0 @ 0xc54b5f0  (thumb)

int FUN_0c54b5f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_320 [256];
  undefined1 auStack_220 [255];
  undefined1 auStack_121 [261];
  
  iVar1 = FUN_0c54bbe4(param_2,param_3,auStack_320,0x100);
  if (iVar1 < 1) {
    FUN_0ca4ef40(3,0,0x2cc2e9fc,0x2cdbc000,0x214);
  }
  else {
    iVar1 = FUN_0ca4eed4(auStack_320,0x2f);
    puVar4 = auStack_320;
    if (iVar1 != 0) {
      puVar4 = (undefined1 *)(iVar1 + 1);
    }
    uVar2 = FUN_0ca46938(auStack_220,0x100,0x2cc2ea38,param_1 + 0x68c,puVar4);
    if (uVar2 < 0x100) {
      iVar1 = FUN_0c54b0fc(auStack_220);
      if (iVar1 != 0) {
        iVar3 = FUN_0c54ab50(param_1,iVar1);
        FUN_0ca57f88(iVar1);
        if (iVar3 != 0) {
          iVar1 = FUN_0c54ad9c(param_1,auStack_320,iVar3);
          if (-1 < iVar1) {
            puVar5 = auStack_121 + 1;
            func_0x0c595e30(puVar5,auStack_320,puVar4 + (-1 - (int)auStack_320));
            puVar5[(int)(puVar4 + (-1 - (int)auStack_320))] = 0;
            FUN_0c54b978(puVar5,puVar4);
            puVar4 = (undefined1 *)FUN_0ca4edf8(iVar3,0x3f);
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = 0;
            }
            return iVar3;
          }
          FUN_0ca57f88(iVar3);
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc2ea44,0x2cdbc000,0x21e);
    }
  }
  return 0;
}


