// route_opendir @ 0xc1f9aa4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void route_opendir(void)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = 0;
  uStack_3c = 0;
  iVar2 = FUN_0c2a757c(0x2c68e6d0,&UNK_0c327acd,&uStack_3c,4);
  if (iVar2 < 0) {
    FUN_0c06b0e8(3,0x2c68e831,0x2c685930,0x2c690e6c);
  }
  else {
    uRam200a02dc = (undefined1)uStack_3c;
    uRam200a0348 = uStack_3c._1_1_;
    uRam200a03b4 = uStack_3c._2_1_;
    uRam200a0420 = uStack_3c._3_1_;
    FUN_0c2a757c(0x2c68e708,&UNK_0c327af9,0x200c9300,0xc);
    FUN_0c1f99b4();
    uStack_38 = 0xd0c2b2a;
    uStack_34 = CONCAT22(uStack_34._2_2_,0x1615);
    puVar5 = &uStack_38;
    do {
      uVar1 = *(undefined1 *)puVar5;
      iVar2 = is_hour(8,uVar1,&UNK_0c279495,0);
      if (iVar2 == 0) {
        FUN_0c06b0e8(3,0x2c68ade2,0x2c685930,0x2c690dbf,uVar1);
      }
      else {
        piVar3 = (int *)FUN_0c1d7e94(0x200a2a5c);
        if (piVar3 == (int *)0x0) {
          FUN_0c06b0e8(3,_FUN_0c1f9c04,0x2c685930,0x2c690dbf);
          FUN_0c3e6f20(iVar2);
          break;
        }
        *piVar3 = iVar2;
      }
      iVar4 = iVar4 + 1;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    } while (iVar4 != 6);
    iVar2 = 0;
    uStack_38 = uRam2c690afc;
    uStack_34 = uRam2c690b00;
    uStack_30 = uRam2c690b04;
    uStack_2c = uRam2c690b08;
    puVar5 = &uStack_38;
    do {
      uVar6 = *puVar5;
      iVar4 = FUN_0c3dbca6(uVar6,&UNK_0c279e01,0);
      if (iVar4 == 0) {
        FUN_0c06b0e8(3,0x2c68a983,0x2c685930,0x2c69152a,uVar6);
      }
      else {
        piVar3 = (int *)FUN_0c1d7e94(0x200a2a68);
        if (piVar3 == (int *)0x0) {
          FUN_0c06b0e8(3,_FUN_0c1f9c04,0x2c685930,0x2c69152a);
          FUN_0c3e6f20(iVar4);
          break;
        }
        *piVar3 = iVar4;
      }
      iVar2 = iVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar2 != 4);
    bg_grad_stop(0x130007,&UNK_0c279c2d,0);
  }
  return;
}


