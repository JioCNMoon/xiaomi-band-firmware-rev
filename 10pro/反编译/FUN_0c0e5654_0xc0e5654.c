// FUN_0c0e5654 @ 0xc0e5654  (thumb)

uint FUN_0c0e5654(int param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  if (param_2 == (undefined1 *)0x0) {
    FUN_0c124180(0x2cb24a18,0x1a5,0);
  }
  else {
    puVar5 = *(uint **)(param_1 + 4);
    uVar3 = *puVar5;
    uVar6 = puVar5[2];
    if (uVar3 < uVar6) {
      uVar3 = uVar3 + *(int *)(param_1 + 0xc);
    }
    if (uVar3 == uVar6) {
      return 0;
    }
    if (puVar5[3] != 0x6e6f7465) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0xc) = 0x6e6f7465;
      return 0;
    }
    uVar4 = puVar5[2];
    if (uVar4 < *(uint *)(param_1 + 0xc)) {
      uVar1 = (uint)*(byte *)(*(int *)(param_1 + 8) + uVar4);
      if ((uVar1 != 0) && (uVar1 <= uVar3 - uVar6)) {
        if (param_3 < uVar1) {
          return 0xffffffe5;
        }
        puVar2 = param_2;
        uVar3 = uVar1;
        while( true ) {
          *puVar2 = (char)uVar3;
          uVar3 = *(uint *)(param_1 + 0xc);
          uVar4 = uVar4 + 1;
          if (uVar3 <= uVar4) {
            uVar4 = uVar4 - uVar3;
          }
          if (param_2 + uVar1 == puVar2 + 1) break;
          uVar3 = (uint)*(byte *)(*(int *)(param_1 + 8) + uVar4);
          puVar2 = puVar2 + 1;
        }
        uVar6 = (uVar1 + 3 & 0xfffffffc) + *(int *)(*(int *)(param_1 + 4) + 8);
        if (uVar3 <= uVar6) {
          uVar6 = uVar6 - uVar3;
        }
        *(uint *)(*(int *)(param_1 + 4) + 8) = uVar6;
        return uVar1;
      }
      puVar5[2] = *puVar5;
      return 0;
    }
  }
  FUN_0c124180(0x2cb24a18,0x1b9,0);
  return 0xffffffe5;
}


