// FUN_0c92d164 @ 0xc92d164  (thumb)

undefined4 FUN_0c92d164(int param_1,undefined1 *param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccdfd90,0xb0,0);
  }
  else if ((param_2 != (undefined1 *)0x0) && (param_3 != 0)) {
    uVar8 = 0;
    iVar5 = 0;
    do {
      iVar4 = iVar5;
      uVar8 = uVar8 + 3 + (uint)(byte)param_2[uVar8 + 2];
      iVar5 = iVar4 + 1;
    } while (uVar8 < param_3);
    if (*(int *)(param_1 + -0xc) != 0) {
      iVar7 = iVar5 * 0x10 + 0xc;
      puVar2 = (undefined1 *)FUN_0ca58054(iVar7);
      if (puVar2 != (undefined1 *)0x0) {
        uVar1 = *(undefined1 *)(param_1 + -4);
        puVar2[2] = (char)iVar5;
        *puVar2 = uVar1;
        puVar2[1] = 8;
        puVar6 = puVar2 + 0xc;
        *(undefined4 *)(puVar2 + 4) = 50000000;
        *(undefined1 **)(puVar2 + 8) = puVar6;
        if (param_4 == 0) {
          uVar8 = 0;
          iVar5 = 0;
          while( true ) {
            *(ushort *)(puVar6 + iVar5 * 0x10 + 2) = (ushort)(byte)param_2[uVar8];
            *(ushort *)(*(int *)(puVar2 + 8) + iVar5 * 0x10 + 4) = (ushort)(byte)param_2[uVar8 + 2];
            *(undefined1 **)(*(int *)(puVar2 + 8) + iVar5 * 0x10 + 0xc) = param_2 + uVar8 + 3;
            *(undefined1 *)(*(int *)(puVar2 + 8) + iVar5 * 0x10) = 4;
            uVar8 = uVar8 + 3 + (uint)(byte)param_2[uVar8 + 2];
            if ((param_3 <= uVar8) || (iVar4 == iVar5)) break;
            puVar6 = *(undefined1 **)(puVar2 + 8);
            iVar5 = iVar5 + 1;
          }
        }
        else {
          uVar8 = 0;
          iVar5 = 0;
          while( true ) {
            *(ushort *)(puVar6 + iVar5 * 0x10 + 2) = (ushort)(byte)param_2[uVar8];
            *(ushort *)(*(int *)(puVar2 + 8) + iVar5 * 0x10 + 4) = (ushort)(byte)param_2[uVar8 + 2];
            *(undefined1 **)(*(int *)(puVar2 + 8) + iVar5 * 0x10 + 0xc) = param_2 + uVar8 + 3;
            iVar7 = iVar5 * 0x10;
            *(undefined1 *)(*(int *)(puVar2 + 8) + iVar7) = 4;
            *(byte *)(*(int *)(puVar2 + 8) + iVar7) = *(byte *)(*(int *)(puVar2 + 8) + iVar7) | 0x80
            ;
            uVar8 = uVar8 + 3 + (uint)(byte)param_2[uVar8 + 2];
            if ((param_3 <= uVar8) || (iVar4 == iVar5)) break;
            puVar6 = *(undefined1 **)(puVar2 + 8);
            iVar5 = iVar5 + 1;
          }
        }
        uVar3 = FUN_0c954f24(*(undefined4 *)(param_1 + -0xc),puVar2);
        FUN_0ca57f88(puVar2);
        return uVar3;
      }
      FUN_0ca4ef40(0x1403,0,0x2ccdfe1c,0x2ce0bb5c,0x2ccdfd84,iVar7);
      return 0xfffffff4;
    }
    FUN_0ca4ef40(0x1403,0,0x2ccdfdd4,0x2ce0bb5c,0x2ccdfd84,*param_2,iVar5);
    return 0xffffffed;
  }
  return 0xffffffea;
}


