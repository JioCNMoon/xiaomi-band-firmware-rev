// FUN_0c270e88 @ 0xc270e88  (thumb)

void FUN_0c270e88(byte *param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  if ((param_2 != 0) && (puVar3 = *(undefined1 **)(param_2 + 8), puVar3 != (undefined1 *)0x0)) {
    pbVar1 = param_1 + 0x4c;
    uVar2 = (uint)*param_1;
    if (uVar2 == 5) {
      FUN_0c27c260(pbVar1,*puVar3);
      param_1[0x58] = 2;
      param_1[0x59] = 0;
      param_1[0x5a] = 0;
      param_1[0x5b] = 0;
      *(undefined1 **)(param_1 + 0x54) = puVar3 + 2;
      *(undefined1 **)(param_1 + 0x50) = puVar3;
      FUN_0c27c238(pbVar1,*(undefined4 *)(puVar3 + 0xcc));
      param_1[0x4e] = 3;
    }
    else if (uVar2 < 6) {
      if (uVar2 == 4) {
        FUN_0c270c9a(puVar3 + 0x1a0,pbVar1);
      }
    }
    else if (uVar2 - 7 < 2) {
      FUN_0c270d70(puVar3 + 0xd0,pbVar1);
    }
  }
  return;
}


