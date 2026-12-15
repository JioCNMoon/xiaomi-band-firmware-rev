// FUN_0c34de40 @ 0xc34de40  (thumb)

char FUN_0c34de40(int param_1,undefined4 *param_2,undefined1 param_3)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 auStack_304 [12];
  char cStack_2f8;
  undefined1 auStack_2c8 [3];
  undefined4 auStack_2c5 [6];
  undefined1 auStack_2ad [485];
  undefined1 uStack_c8;
  
  if (param_1 == 0) {
    return '\a';
  }
  uVar8 = *param_2;
  uStack_c8 = param_3;
  iVar3 = func_0x0c5975d8(uVar8);
  if (iVar3 + 1U < 0x201) {
    func_0x0c595e30(auStack_2c8,uVar8,iVar3);
    uVar8 = param_2[1];
    auStack_2c8[iVar3] = 0;
    iVar4 = func_0x0c5975d8(uVar8);
    if (iVar4 + 1U <= 0x1ffU - iVar3) {
      puVar9 = auStack_2c8 + iVar3 + 1U;
      func_0x0c595e30(puVar9,uVar8,iVar4);
      uVar8 = param_2[2];
      puVar9[iVar4] = 0;
      iVar5 = func_0x0c5975d8(uVar8);
      uVar7 = (0x1fe - iVar3) - iVar4;
      if (iVar5 + 1U <= uVar7) {
        puVar9 = puVar9 + iVar4 + 1U;
        func_0x0c595e30(puVar9,uVar8,iVar5);
        uVar1 = *(ushort *)((int)param_2 + 0x1e);
        puVar9[iVar5] = 0;
        if (uVar1 + 0x18 <= (uVar7 - 1) - iVar5) {
          *(undefined4 *)(puVar9 + iVar5 + 1U) = param_2[3];
          uVar8 = param_2[7];
          *(undefined4 *)(puVar9 + iVar5 + 5) = param_2[4];
          uVar6 = param_2[5];
          *(undefined4 *)(puVar9 + iVar5 + 0x11) = uVar8;
          *(undefined4 *)(puVar9 + iVar5 + 9) = uVar6;
          uVar8 = param_2[9];
          *(undefined4 *)(puVar9 + iVar5 + 0xd) = param_2[6];
          *(undefined4 *)(puVar9 + iVar5 + 0x15) = param_2[8];
          func_0x0c595e30(puVar9 + iVar5 + 0x19,uVar8);
          cVar2 = FUN_0c34ba98(param_1,auStack_304,0xd1);
          if (cVar2 != '\0') {
            return cVar2;
          }
          return cStack_2f8;
        }
      }
    }
  }
  return '3';
}


