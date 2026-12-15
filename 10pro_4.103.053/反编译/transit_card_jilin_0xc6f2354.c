// transit_card_jilin @ 0xc6f2354  (thumb)

undefined4 * transit_card_jilin(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  char *pcVar11;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  pbVar3 = (byte *)func_0x0c595db0(param_2);
  if ((pbVar3 == (byte *)0x0) || (iRam20109ae8 == 0)) {
    puVar4 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc76dc8,0x2cc0608c,0x2cdd4b98);
  }
  else {
    uVar9 = (uint)*pbVar3;
    puVar4 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc76dfc,0x2cc0608c,0x2cdd4b98,uVar9);
    switch(*pbVar3) {
    case 0:
      *(undefined4 *)(iRam20109ae8 + 4) = *(undefined4 *)(pbVar3 + 4);
      return puVar4;
    case 1:
      FUN_0c390d98(0xc6f2049,0);
      iVar5 = iRam20109ae8;
      if (pbVar3[9] == 0) {
        *(byte *)(iRam20109ae8 + 0x40) = *(byte *)(iRam20109ae8 + 0x40) | pbVar3[8];
        pcVar11 = pcRam20101308 + 0x10;
        if (*pcRam20101308 == '\0') {
          FUN_0c390c28();
        }
        puVar2 = (undefined4 *)func_0x0c5971d0(pcVar11);
        puVar4 = puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x1;
          *puVar2 = 0xc6f2049;
          puVar2[1] = 0;
          *(undefined1 *)(puVar2 + 2) = 0;
        }
        return puVar4;
      }
      if (pbVar3[8] == 0) {
        cVar10 = *(char *)(iRam20109ae8 + 0x40);
      }
      else {
        cVar10 = '\x01';
      }
      piVar1 = (int *)(iRam20109ae8 + 0x10);
      *(undefined1 *)(iRam20109ae8 + 0x40) = 0;
      if (((*piVar1 != 0) && (*(undefined4 **)(iVar5 + 4) != (undefined4 *)0x0)) &&
         (iVar5 = (*(code *)**(undefined4 **)(iVar5 + 4))(), 0 < iVar5)) {
        FUN_0c6ff270(*(undefined4 *)(iRam20109ae8 + 0x10));
        iVar5 = *(int *)(iRam20109ae8 + 0x10);
        if (cVar10 == '\0') {
          uVar13 = *(undefined4 *)(iVar5 + 0x38);
          *(byte *)(iVar5 + 0x6c) = *(byte *)(iVar5 + 0x6c) | 1;
          FUN_0c6fe184(*(undefined4 *)(iVar5 + 0x34),uVar13);
          func_0x0c5974f0(uVar13);
          iVar8 = func_0x0c596ae8(uVar13);
          if (iVar8 < 0) {
            func_0x0c596e38(uVar13,0,iVar8,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
          }
          uVar12 = *(undefined4 *)(iVar5 + 0x34);
          *(byte *)(iVar5 + 0x6c) = *(byte *)(iVar5 + 0x6c) & 0xfe;
          for (uVar9 = 0; uVar7 = func_0x0c596478(uVar12), uVar9 < uVar7; uVar9 = uVar9 + 1) {
            uVar6 = func_0x0c597210(uVar12,uVar9);
            FUN_0c7001a0(uVar6,1);
          }
          func_0x0c596a48(uVar13,0x31,0);
        }
        else {
          uVar13 = *(undefined4 *)(iVar5 + 0x38);
          *(byte *)(iVar5 + 0x6c) = *(byte *)(iVar5 + 0x6c) | 1;
          func_0x0c5974f0(uVar13);
          iVar8 = func_0x0c596ae8(uVar13);
          func_0x0c596e38(uVar13,0,-iVar8,0,unaff_r4,unaff_r5,unaff_r7,in_lr);
          *(byte *)(iVar5 + 0x6c) = *(byte *)(iVar5 + 0x6c) & 0xfe;
          func_0x0c596a48(uVar13,0x31,0);
        }
        puVar4 = (undefined4 *)(*(code *)0x1c02b969)(iVar5);
        return puVar4;
      }
      puVar4 = (undefined4 *)(*(code *)0x1c05f925)(0xc6f2019,0);
      return puVar4;
    case 2:
      if (iRam20109ae8 == 0) {
        puVar4 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc76ab4,0x2cc0608c,0x2cdd498c,uVar9);
      }
      else {
        puVar4 = *(undefined4 **)(iRam20109ae8 + 0x10);
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0c6ff29c();
          puVar4 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc76ae8,0x2cc0608c,0x2cdd498c,uVar9);
        }
      }
      break;
    case 3:
      puVar4 = (undefined4 *)FUN_0ca4ef40(6,0,0x2cc76e24,0x2cc0608c,0x2cdd4b98,uVar9);
      if (iRam20109ae8 != 0) {
        piVar1 = (int *)(iRam20109ae8 + 0x10);
        *(undefined1 *)(iRam20109ae8 + 0x26) = 1;
        if (*piVar1 != 0) {
          FUN_0c6ff270();
          FUN_0c6ff31c(*(undefined4 *)(iRam20109ae8 + 0x10));
        }
        if (iRam20108cc0 == 0) {
          return (undefined4 *)0x0;
        }
        func_0x0c595d70(iRam20108cc0,0,0,iRam20108cc0,unaff_r7,in_lr);
        if (iRam20108c74 == 0) {
          return (undefined4 *)0x0;
        }
                    /* WARNING: Could not recover jumptable at 0x0c6b5700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar4 = (undefined4 *)(**(code **)(iRam20108c74 + 0x18))(iRam20108c74,0x11);
        return puVar4;
      }
    }
  }
  return puVar4;
}


