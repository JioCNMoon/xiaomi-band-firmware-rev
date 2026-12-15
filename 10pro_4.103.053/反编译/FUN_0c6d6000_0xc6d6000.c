// FUN_0c6d6000 @ 0xc6d6000  (thumb)

undefined4 * FUN_0c6d6000(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc6e8d4,0x2cc6f35c,0x2cdd2998);
    }
    else {
      uVar5 = param_1[1];
      uVar1 = *(ushort *)(param_1 + 2);
      *puVar2 = *param_1;
      puVar2[1] = uVar5;
      *(ushort *)(puVar2 + 2) = uVar1;
      if ((uVar1 == 0) || (iVar6 = param_1[3], iVar6 == 0)) {
        puVar2[3] = 0;
        *(undefined2 *)(puVar2 + 2) = 0;
        return puVar2;
      }
      iVar3 = FUN_0ca57fd4((uint)uVar1 << 5);
      iVar8 = 0;
      puVar2[3] = iVar3;
      if (iVar3 != 0) {
        while( true ) {
          *(undefined1 *)(iVar3 + iVar8 * 0x20 + 0x10) =
               *(undefined1 *)(iVar6 + iVar8 * 0x20 + 0x10);
          iVar6 = param_1[3] + iVar8 * 0x20;
          iVar3 = puVar2[3] + iVar8 * 0x20;
          uVar5 = *(undefined4 *)(iVar6 + 0x1c);
          *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar6 + 0x18);
          *(undefined4 *)(iVar3 + 0x1c) = uVar5;
          puVar4 = (undefined4 *)(param_1[3] + iVar8 * 0x20);
          puVar7 = (undefined4 *)(puVar2[3] + iVar8 * 0x20);
          uVar5 = puVar4[1];
          *puVar7 = *puVar4;
          puVar7[1] = uVar5;
          iVar6 = puVar2[3];
          uVar5 = FUN_0ca4e878(*(undefined4 *)(param_1[3] + iVar8 * 0x20 + 8));
          *(undefined4 *)(iVar6 + iVar8 * 0x20 + 8) = uVar5;
          *(undefined4 *)(puVar2[3] + iVar8 * 0x20 + 0xc) =
               *(undefined4 *)(param_1[3] + iVar8 * 0x20 + 0xc);
          iVar8 = iVar8 + 1;
          if ((int)(uint)*(ushort *)(param_1 + 2) <= iVar8) break;
          iVar6 = param_1[3];
          iVar3 = puVar2[3];
        }
        return puVar2;
      }
      FUN_0ca4ef40(3,0,0x2cc6e8f8,0x2cc6f35c,0x2cdd2998);
      FUN_0ca57f88(puVar2);
    }
  }
  return (undefined4 *)0x0;
}


