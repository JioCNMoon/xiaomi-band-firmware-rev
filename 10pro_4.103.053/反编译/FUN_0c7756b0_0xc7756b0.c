// FUN_0c7756b0 @ 0xc7756b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c774bf2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c7756b0(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar6 = FUN_0c76b72c();
  if (iVar6 != 0) {
    bVar3 = FUN_0c773ac4();
    if (param_1 == 0) {
      FUN_0c773a6c(bVar3 & 0xfd);
      if (param_2 != 0) goto FUN_0c774b48;
      uVar4 = FUN_0c76ba24(8);
      uVar7 = FUN_0c76ba24(1);
      uVar2 = FUN_0c76ba24(2);
      uVar10 = FUN_0c76ba24(3);
      func_0x0c596e18(&uStack_48,0,0x28);
      uStack_50 = uVar7 & 0xff;
      uStack_48._0_4_ = CONCAT31(uStack_48._1_3_,uVar2);
      uStack_40 = uVar10;
      iVar6 = FUN_0c76c528(0x11,uVar4,(undefined4)uStack_48,uStack_48._4_4_,uVar10,uStack_38,
                           uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24);
    }
    else {
      iVar6 = FUN_0c773a6c(bVar3 | 2);
      if (param_2 != 0) {
FUN_0c774b48:
        uVar4 = FUN_0c76ba24(8);
        cVar1 = FUN_0c76ba24(1);
        uVar2 = FUN_0c76ba24(2);
        uVar10 = FUN_0c76ba24(3);
        func_0x0c596e18(&uStack_50,0,0x28);
        uStack_50 = CONCAT31(uStack_50._1_3_,uVar2);
        uStack_48 = uVar10;
        uVar5 = FUN_0c773a30(cVar1 == '\x03',0);
        FUN_0c76bbf8(cVar1,uVar4,uVar5,0,0x12);
        FUN_0c76c528(9,uVar4,uStack_50,uStack_4c,uStack_48,(undefined4)uStack_40,uStack_40._4_4_,
                     uStack_38,uStack_34,uStack_30,uStack_2c,cVar1);
        puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar8 == (undefined4 *)0x0) {
          iVar6 = -1;
        }
        else {
          *puVar8 = 0xf0015;
          puVar8[1] = uVar5;
          puVar8[2] = 0;
          puVar9 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar1 = cRam20118b18;
          if (puVar9 != (undefined4 *)0x0) {
            puVar9[1] = puRam200eb418;
            puVar9[2] = puVar8;
            *puVar9 = 0x200eb414;
            *puRam200eb418 = puVar9;
            puRam200eb418 = puVar9;
            if (cVar1 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
            }
            FUN_0c27ea2c(0x20118ad4);
            return 0;
          }
          FUN_0ca57f88(puVar8);
          iVar6 = -2;
        }
        return iVar6;
      }
    }
  }
  return iVar6;
}


