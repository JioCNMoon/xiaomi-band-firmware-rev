// FUN_0c5cf1ec @ 0xc5cf1ec  (thumb)

void FUN_0c5cf1ec(ushort *param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  
  if (param_1 == (ushort *)0x0) {
    FUN_0c130d20(4,0x2cbb76d4,0x2cbb23e4,0x2cd415fc);
  }
  else {
    uVar7 = (uint)*param_1;
    if (uVar7 != 0) {
      uVar5 = 0;
      puVar6 = (ushort *)0x0;
      do {
        puVar2 = puRam201220f0;
        iVar1 = uVar5 * 0x34;
        if (puRam201220f0 == param_1) {
LAB_0c5cf2fc:
          iVar3 = *(int *)(param_1 + uVar5 * 0x1a + 0x18);
          if ((iVar3 != 0) && (puVar6 != (ushort *)0x0)) {
LAB_0c5cf28a:
            if (*(int *)(puVar6 + 0x16) != iVar3) {
              func_0x0c4c8980(0x20121fb4,0,0x20);
              FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)param_1 + iVar1 + 0xb),
                 (char)param_1[uVar5 * 0x1a + 5],*(undefined1 *)((int)param_1 + iVar1 + 9),
                 (char)param_1[uVar5 * 0x1a + 4],*(undefined1 *)((int)param_1 + iVar1 + 7),
                 (char)param_1[uVar5 * 0x1a + 3]);
              FUN_0c130d20(6,0x2cbf49ec,0x2cbb23e4,0x2cd416b0,0x20121fb4,
                           *(undefined4 *)(param_1 + uVar5 * 0x1a + 0x18));
              FUN_0c21b874(*(undefined4 *)(param_1 + uVar5 * 0x1a + 0x18),&UNK_0c68d985);
              (param_1 + uVar5 * 0x1a + 0x18)[0] = 0;
              (param_1 + uVar5 * 0x1a + 0x18)[1] = 0;
              uVar7 = (uint)*param_1;
            }
          }
        }
        else if (puRam201220f0 == (ushort *)0x0) {
          FUN_0c130d20(3,0x2cbb77d4,0x2cbb23e4,0x2cd415e8);
          uVar7 = (uint)*param_1;
          puVar6 = (ushort *)0x0;
        }
        else {
          puVar6 = (ushort *)(uint)*puRam201220f0;
          if (puVar6 != (ushort *)0x0) {
            puVar4 = (ushort *)0x0;
            do {
              iVar3 = FUN_0c130b48(puVar2 + (short)puVar4 * 0x1a + 3,param_1 + uVar5 * 0x1a + 3,6);
              if (iVar3 == 0) {
                puVar6 = puVar2 + (int)puVar4 * 0x1a + 2;
                iVar3 = *(int *)(param_1 + uVar5 * 0x1a + 0x18);
                if (iVar3 == 0) goto LAB_0c5cf2dc;
                goto LAB_0c5cf28a;
              }
              puVar4 = (ushort *)((int)puVar4 + 1U & 0xff);
            } while (puVar4 < puVar6);
            puVar6 = (ushort *)0x0;
            goto LAB_0c5cf2fc;
          }
        }
LAB_0c5cf2dc:
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < uVar7);
    }
    aod_alarm_cb(param_1);
  }
  return;
}


