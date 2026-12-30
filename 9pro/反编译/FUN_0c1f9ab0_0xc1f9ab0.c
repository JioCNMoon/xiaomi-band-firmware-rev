// FUN_0c1f9ab0 @ 0xc1f9ab0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1f9ab0(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int unaff_r7;
  byte *pbVar8;
  byte *pbVar9;
  
  *(int *)(unaff_r7 + 0xc) = unaff_r4;
  iVar5 = FUN_0c2a757c(0x2c68e6d0,&UNK_0c327acd,unaff_r7 + 0xc);
  if (iVar5 < unaff_r4) {
    FUN_0c06b0e8(3,0x2c68e831,0x2c685930,0x2c690e6c);
  }
  else {
    uRam200a02dc = *(undefined1 *)(unaff_r7 + 0xc);
    uRam200a0348 = *(undefined1 *)(unaff_r7 + 0xd);
    uRam200a03b4 = *(undefined1 *)(unaff_r7 + 0xe);
    pbVar8 = (byte *)(unaff_r7 + 0x10);
    uRam200a0420 = *(undefined1 *)(unaff_r7 + 0xf);
    FUN_0c2a757c(0x2c68e708,&UNK_0c327af9,0x200c9300,0xc);
    FUN_0c1f99b4();
    *(undefined4 *)(unaff_r7 + 0x10) = 0xd0c2b2a;
    *(undefined2 *)(unaff_r7 + 0x14) = 0x1615;
    pbVar9 = pbVar8;
    do {
      bVar1 = *pbVar9;
      *(uint *)(unaff_r7 + 4) = (uint)bVar1;
      iVar5 = is_hour(8,(uint)bVar1,&UNK_0c279495,0);
      if (iVar5 == 0) {
        FUN_0c06b0e8(3,0x2c68ade2,0x2c685930,0x2c690dbf);
      }
      else {
        piVar7 = (int *)FUN_0c1d7e94(0x200a2a5c);
        if (piVar7 == (int *)0x0) {
          FUN_0c06b0e8(3,_FUN_0c1f9c04,0x2c685930,0x2c690dbf);
          FUN_0c3e6f20(iVar5);
          break;
        }
        *piVar7 = iVar5;
      }
      unaff_r4 = unaff_r4 + 1;
      pbVar9 = pbVar9 + 1;
    } while (unaff_r4 != 6);
    uVar4 = uRam2c690b08;
    uVar3 = uRam2c690b04;
    uVar2 = uRam2c690b00;
    iVar5 = 0;
    *(undefined4 *)pbVar8 = uRam2c690afc;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
    do {
      iVar6 = FUN_0c3dbca6(*(undefined4 *)pbVar8,&UNK_0c279e01,0);
      if (iVar6 == 0) {
        FUN_0c06b0e8(3,0x2c68a983,0x2c685930,0x2c69152a);
      }
      else {
        piVar7 = (int *)FUN_0c1d7e94(0x200a2a68);
        if (piVar7 == (int *)0x0) {
          FUN_0c06b0e8(3,_FUN_0c1f9c04,0x2c685930,0x2c69152a);
          FUN_0c3e6f20(iVar6);
          break;
        }
        *piVar7 = iVar6;
      }
      iVar5 = iVar5 + 1;
      pbVar8 = pbVar8 + 4;
    } while (iVar5 != 4);
    bg_grad_stop(0x130007,&UNK_0c279c2d,0);
  }
  return;
}


