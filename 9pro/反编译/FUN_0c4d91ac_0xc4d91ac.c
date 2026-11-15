//  @ 0xc4d91ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d928a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d92a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d92e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d92a8) */
/* WARNING: Removing unreachable block (ram,0x0c4d928e) */
/* WARNING: Removing unreachable block (ram,0x0c4d92e4) */

void FUN_0c4d91ac(int param_1,uint param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  byte *unaff_r7;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  uint *puVar10;
  undefined *in_lr;
  undefined8 uVar11;
  uint auStack_40 [3];
  uint uStack_34;
  byte abStack_29 [5];
  
  puVar10 = auStack_40;
  pbVar8 = param_3;
  uVar2 = FUN_0c4ca1c8(0x2c7b8028);
  if (uVar2 < 3) {
    uVar2 = param_2;
    switch(param_2) {
    case 0:
      bVar9 = 0xfb;
      break;
    case 1:
    case 2:
      bVar9 = 0xfc;
      uVar2 = 1;
      break;
    case 3:
      bVar9 = 0xff;
      uVar2 = 4;
      break;
    case 4:
      bVar9 = 0xfe;
      uVar2 = 3;
      break;
    case 5:
      bVar9 = param_3 < (byte *)(uint)*(byte *)(param_1 + 0x16);
      if ((bool)bVar9) {
        uVar2 = 6;
      }
      break;
    default:
      iVar4 = FUN_0c4ca1c8(0x2c7b8028);
      if (iVar4 == 0) {
        return;
      }
      uVar5 = 0x2c7b8c14;
      param_3 = unaff_r7;
      puVar10 = (uint *)register0x00000054;
      goto SUB_0c0ec318;
    }
    pbVar7 = (byte *)0x2c7b8fac;
    do {
      pbVar6 = pbVar7 + 1;
      param_4 = (uint)*pbVar7;
      if (param_4 == uVar2) {
        if (bVar9 < 2) {
          pbVar7 = (byte *)(uint)*(byte *)(param_1 + 0x16);
          uVar3 = FUN_0c4ca1c8(0x2c7b8028);
          if (3 < uVar3) {
            pbVar8 = pbVar7;
            func_0x0c0ec318(0x2c7b8c38,param_3);
          }
          if (param_3 == pbVar7) {
            uVar11 = FUN_0c4ca1c8(0x2c7b8028);
            param_2 = (uint)((ulonglong)uVar11 >> 0x20);
            if (3 < (uint)uVar11) {
              uVar5 = 0x2c7b8c84;
              in_lr = &UNK_0c4d92e5;
              goto SUB_0c0ec318;
            }
          }
          else {
            if (pbVar7 < param_3) {
              abStack_29[0] = 5;
              uVar3 = (int)param_3 - (int)pbVar7;
            }
            else {
              uVar3 = (int)pbVar7 - (int)param_3;
              abStack_29[0] = 6;
            }
            pbVar8 = (byte *)(uVar3 & 0xff);
            uVar11 = func_0x0c486004(pbVar8);
            func_0x0c48632c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x40190000);
            bVar1 = func_0x0c486688();
            uStack_34 = (uint)bVar1;
            if (((param_3 == (byte *)0x0) || (param_3 == (byte *)0x64)) || (uStack_34 == 0)) {
              uStack_34 = uStack_34 + 1 & 0xff;
            }
            uVar3 = FUN_0c4ca1c8(0x2c7b8028);
            if (3 < uVar3) {
              uVar5 = 0x2c7b8cb4;
              param_2 = (uint)abStack_29[0];
              in_lr = &UNK_0c4d92a9;
              param_4 = uStack_34;
              puVar10 = auStack_40;
              goto SUB_0c0ec318;
            }
            auStack_40[0] = uStack_34;
            pbVar8 = abStack_29;
            func_0x0c0e8db0(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12),pbVar8,1
                           );
          }
        }
        else {
          pbVar8 = abStack_29;
          auStack_40[0] = 1;
          abStack_29[0] = (byte)uVar2;
          func_0x0c0e8db0(*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x12));
        }
      }
      pbVar7 = pbVar6;
      if (pbVar6 == (byte *)0x2c7b8fb2) {
        return;
      }
    } while( true );
  }
  uVar5 = 0x2c7b8ba0;
  in_lr = (undefined *)0xc4d928f;
  pbVar8 = param_3;
  puVar10 = auStack_40;
SUB_0c0ec318:
  *(uint *)((int)puVar10 + -4) = param_4;
  *(byte **)((int)puVar10 + -8) = pbVar8;
  *(uint *)((int)puVar10 + -0xc) = param_2;
  *(undefined4 *)((int)puVar10 + -0x10) = uVar5;
  *(undefined **)((int)puVar10 + -0x14) = in_lr;
  *(byte **)((int)puVar10 + -0x18) = param_3;
  *(undefined1 **)((int)puVar10 + -0x1c) = (undefined1 *)((int)puVar10 + -0xc);
  func_0x0c06aeb8(6,*(undefined4 *)((int)puVar10 + -0x10));
  return;
}


