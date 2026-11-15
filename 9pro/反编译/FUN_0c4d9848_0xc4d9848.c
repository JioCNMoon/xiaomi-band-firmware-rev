//  @ 0xc4d9848  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d928a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d97b4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d9814: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d97e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d980a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d92a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d92e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d92a8) */
/* WARNING: Removing unreachable block (ram,0x0c4d980e) */
/* WARNING: Removing unreachable block (ram,0x0c4d97ea) */
/* WARNING: Removing unreachable block (ram,0x0c4d9818) */
/* WARNING: Removing unreachable block (ram,0x0c4d97b8) */
/* WARNING: Removing unreachable block (ram,0x0c4d928e) */
/* WARNING: Removing unreachable block (ram,0x0c4d92e4) */

void FUN_0c4d9848(uint param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *unaff_r7;
  byte *pbVar8;
  byte bVar9;
  uint *puVar10;
  undefined *in_lr;
  undefined8 uVar11;
  undefined4 auStack_1e8 [3];
  undefined1 auStack_1dc [12];
  uint uStack_1d0;
  uint uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined2 auStack_1a8 [4];
  undefined1 uStack_1a0;
  undefined1 uStack_19f;
  undefined1 uStack_19e;
  undefined4 auStack_160 [2];
  undefined1 auStack_158 [280];
  uint auStack_40 [3];
  uint uStack_34;
  byte abStack_29 [17];
  
  pbVar5 = (byte *)FUN_0c4cd5a0();
  pbVar8 = param_2;
  iVar4 = FUN_0c4c69a4();
  if ((iVar4 == 1) || (iVar4 = func_0x0c4ca3c4(), iVar4 == 1)) {
    uVar11 = FUN_0c4ca1c8(0x2c7b1310);
    uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((uint)uVar11 < 4) {
      iVar4 = func_0x0c4cd4ac(pbVar5);
      if (iVar4 == 0) {
        iVar4 = FUN_0c4ca1c8(0x2c7b1310);
        if (iVar4 == 0) {
          return;
        }
        uVar6 = 0x2c7b9100;
        uVar3 = 0x2c7b8fd8;
        pbVar8 = pbVar5;
        param_2 = unaff_r7;
        puVar10 = (uint *)register0x00000054;
      }
      else {
        puVar10 = auStack_40;
        pbVar8 = param_2;
        uVar2 = FUN_0c4ca1c8(0x2c7b8028);
        uVar6 = param_1;
        if (uVar2 < 3) {
          switch(param_1) {
          case 0:
            bVar9 = 0xfb;
            break;
          case 1:
          case 2:
            bVar9 = 0xfc;
            param_1 = 1;
            break;
          case 3:
            bVar9 = 0xff;
            param_1 = 4;
            break;
          case 4:
            bVar9 = 0xfe;
            param_1 = 3;
            break;
          case 5:
            bVar9 = param_2 < (byte *)(uint)*(byte *)(iVar4 + 0x6e2);
            if ((bool)bVar9) {
              param_1 = 6;
            }
            break;
          default:
            iVar4 = FUN_0c4ca1c8(0x2c7b8028);
            if (iVar4 == 0) {
              return;
            }
            uVar3 = 0x2c7b8c14;
            param_2 = unaff_r7;
            puVar10 = (uint *)register0x00000054;
            goto SUB_0c0ec318;
          }
          pbVar5 = (byte *)0x2c7b8fac;
          do {
            pbVar7 = pbVar5 + 1;
            param_4 = (uint)*pbVar5;
            if (param_4 == param_1) {
              if (bVar9 < 2) {
                pbVar5 = (byte *)(uint)*(byte *)(iVar4 + 0x6e2);
                uVar6 = FUN_0c4ca1c8(0x2c7b8028);
                if (3 < uVar6) {
                  pbVar8 = pbVar5;
                  func_0x0c0ec318(0x2c7b8c38,param_2);
                }
                if (param_2 == pbVar5) {
                  uVar11 = FUN_0c4ca1c8(0x2c7b8028);
                  uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
                  if (3 < (uint)uVar11) {
                    uVar3 = 0x2c7b8c84;
                    in_lr = &UNK_0c4d92e5;
                    goto SUB_0c0ec318;
                  }
                }
                else {
                  if (pbVar5 < param_2) {
                    abStack_29[0] = 5;
                    uVar6 = (int)param_2 - (int)pbVar5;
                  }
                  else {
                    uVar6 = (int)pbVar5 - (int)param_2;
                    abStack_29[0] = 6;
                  }
                  pbVar8 = (byte *)(uVar6 & 0xff);
                  uVar11 = func_0x0c486004(pbVar8);
                  func_0x0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40190000);
                  bVar1 = func_0x0c486688();
                  uStack_34 = (uint)bVar1;
                  if (((param_2 == (byte *)0x0) || (param_2 == (byte *)0x64)) || (uStack_34 == 0)) {
                    uStack_34 = uStack_34 + 1 & 0xff;
                  }
                  uVar6 = FUN_0c4ca1c8(0x2c7b8028);
                  if (3 < uVar6) {
                    uVar3 = 0x2c7b8cb4;
                    uVar6 = (uint)abStack_29[0];
                    in_lr = &UNK_0c4d92a9;
                    param_4 = uStack_34;
                    puVar10 = auStack_40;
                    goto SUB_0c0ec318;
                  }
                  auStack_40[0] = uStack_34;
                  pbVar8 = abStack_29;
                  func_0x0c0e8db0(*(undefined2 *)(iVar4 + 0x6dc),*(undefined2 *)(iVar4 + 0x6de),
                                  pbVar8,1);
                }
              }
              else {
                pbVar8 = abStack_29;
                auStack_40[0] = 1;
                abStack_29[0] = (byte)param_1;
                func_0x0c0e8db0(*(undefined2 *)(iVar4 + 0x6dc),*(undefined2 *)(iVar4 + 0x6de));
              }
            }
            pbVar5 = pbVar7;
            if (pbVar7 == (byte *)0x2c7b8fb2) {
              return;
            }
          } while( true );
        }
        uVar3 = 0x2c7b8ba0;
        in_lr = (undefined *)0xc4d928f;
        pbVar8 = param_2;
        puVar10 = auStack_40;
      }
    }
    else {
      uVar3 = 0x2c7b8fb4;
      in_lr = (undefined *)0xc4d97b9;
      param_2 = unaff_r7;
      puVar10 = auStack_1e8;
    }
  }
  else {
    uVar6 = FUN_0c4ca1c8(0x2c7b1310);
    if (3 < uVar6) {
      func_0x0c0ec318(0x2c7b8ffc);
    }
    func_0x0c4349c0(auStack_160,0,0x150);
    func_0x0c4349c0(auStack_1a8,0,0x48);
    uStack_19f = param_1 == 5;
    if (!(bool)uStack_19f) {
      param_2 = (byte *)0x0;
    }
    auStack_1a8[0] = 2;
    auStack_160[0] = 0x140212;
    uStack_1a0 = (undefined1)param_1;
    uStack_19e = SUB41(param_2,0);
    func_0x0c4349f0(auStack_158,auStack_1a8,0x48);
    uStack_1c8 = 0;
    uStack_1c4 = 0;
    uStack_1c0 = 0;
    uStack_1bc = 0;
    uStack_1b8 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    uStack_1ac = 0;
    func_0x0c5131a8(auStack_1dc,&uStack_1c8,0x20);
    pbVar8 = (byte *)auStack_160;
    iVar4 = func_0x0c5138d0(auStack_1dc,0x2c7cd844);
    if (iVar4 == 0) {
      iVar4 = FUN_0c4ca1c8(0x2c7b1310);
      if (iVar4 == 0) {
        return;
      }
      param_4 = 0x2c7afa4c;
      uVar3 = 0x2c7b9024;
      uVar6 = uStack_1cc;
      if (uStack_1cc == 0) {
        uVar6 = 0x2c7afa4c;
      }
      in_lr = (undefined *)0xc4d980f;
      param_2 = unaff_r7;
      puVar10 = auStack_1e8;
    }
    else if (uStack_1d0 == 0) {
      uVar11 = FUN_0c4ca1c8(0x2c7b1310);
      uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) {
        return;
      }
      uVar3 = 0x2c7b9044;
      in_lr = (undefined *)0xc4d97eb;
      param_4 = uStack_1d0;
      param_2 = unaff_r7;
      puVar10 = auStack_1e8;
    }
    else {
      param_4 = uStack_1d0;
      uVar6 = FUN_0c4ca1c8(0x2c7b1310);
      if (uVar6 < 5) {
        auStack_1e8[0] = 0;
        FUN_0c4cdc20(pbVar5,&uStack_1c8,uStack_1d0 & 0xffff);
        return;
      }
      uVar3 = 0x2c7b9074;
      in_lr = (undefined *)0xc4d9819;
      uVar6 = uStack_1d0;
      param_2 = unaff_r7;
      puVar10 = auStack_1e8;
    }
  }
SUB_0c0ec318:
  *(uint *)((int)puVar10 + -4) = param_4;
  *(byte **)((int)puVar10 + -8) = pbVar8;
  *(uint *)((int)puVar10 + -0xc) = uVar6;
  *(undefined4 *)((int)puVar10 + -0x10) = uVar3;
  *(undefined **)((int)puVar10 + -0x14) = in_lr;
  *(byte **)((int)puVar10 + -0x18) = param_2;
  *(undefined1 **)((int)puVar10 + -0x1c) = (undefined1 *)((int)puVar10 + -0xc);
  func_0x0c06aeb8(6,*(undefined4 *)((int)puVar10 + -0x10));
  return;
}


