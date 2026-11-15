//  @ 0xc0df04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0df04e(short *param_1,int param_2,uint param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint unaff_r4;
  undefined *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int iVar7;
  undefined2 *puVar8;
  int unaff_r9;
  undefined4 *unaff_r11;
  int in_r12;
  char in_ZR;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (in_ZR == '\0') {
    unaff_r6[0x18] = (int)unaff_r5;
    iVar7 = unaff_r6[2];
    *(int *)((param_3 >> 0x10) + 0x48) = param_2;
    *(uint *)(iVar7 + 0x2c) = param_3 >> 0x10;
    *(int *)((param_3 >> 0x10) + 4) = param_2;
    *(uint *)((param_3 >> 0x10) + 0x70) = param_3 >> 0x10;
    uVar2 = (undefined1)(param_3 >> 0x10);
    *(undefined1 *)(param_3 + 5) = uVar2;
    *(undefined1 *)(param_3 + 0x14) = uVar2;
    do {
      *(short *)(iVar7 + 0x18) = (short)(param_3 >> 0x10);
    } while (param_3 >> 0x10 != 0);
    do {
    } while ((param_3 >> 0xf & 1) == 0 || param_3 >> 0x10 == 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(short **)(param_1 + 0x10) = param_1;
  do {
    *(int *)(in_r12 + param_2 * 4) = (int)param_3 >> 0xc;
    param_2 = param_2 + 1;
    uVar6 = unaff_r4;
    if (param_2 == 0x40) {
LAB_0c0def20:
      do {
        puVar5 = unaff_r11;
        iVar7 = unaff_r9;
        unaff_r9 = iVar7 + 0x54;
        unaff_r7[5] = unaff_r7[5] + 1;
        if (unaff_r6[9] <= (int)unaff_r7[5]) {
          return;
        }
        switch(*(undefined4 *)(iVar7 + 0x78)) {
        case 1:
          unaff_r5 = &UNK_0c14d1f9;
          break;
        case 2:
          unaff_r5 = &UNK_0c14d0b1;
          break;
        case 3:
          unaff_r5 = &UNK_0c156635;
          break;
        case 4:
          unaff_r5 = &UNK_0c14ce91;
          break;
        case 5:
          unaff_r5 = &UNK_0c1564a9;
          break;
        case 6:
          unaff_r5 = &UNK_0c1562fd;
          break;
        case 7:
          unaff_r5 = &UNK_0c156061;
          break;
        case 8:
          unaff_r4 = (uint)*(byte *)(unaff_r6 + 0x12);
          if (unaff_r4 == 1) {
            unaff_r5 = &UNK_0c14d9fd;
          }
          else if (unaff_r4 == 2) {
            unaff_r5 = &UNK_0c15eb35;
          }
          else {
            if (unaff_r4 != 0) {
              *(undefined4 *)(*unaff_r6 + 0x14) = 0x30;
              goto LAB_0c0def54;
            }
            unaff_r5 = &UNK_0c155cf9;
          }
          goto LAB_0c0deee2;
        case 9:
          unaff_r5 = &UNK_0c156725;
          break;
        case 10:
          unaff_r5 = &UNK_0c1569fd;
          break;
        case 0xb:
          unaff_r5 = &UNK_0c156d31;
          break;
        case 0xc:
          unaff_r5 = &UNK_0c157155;
          break;
        case 0xd:
          unaff_r5 = &UNK_0c157515;
          break;
        case 0xe:
          unaff_r5 = &UNK_0c1579e9;
          break;
        case 0xf:
          unaff_r5 = &UNK_0c157e75;
          break;
        case 0x10:
          unaff_r5 = &UNK_0c15833d;
          break;
        default:
          *(undefined4 *)(*unaff_r6 + 0x14) = 7;
          *(undefined4 *)(*unaff_r6 + 0x18) = *(undefined4 *)(iVar7 + 0x78);
LAB_0c0def54:
          (**(code **)*unaff_r6)();
          unaff_r4 = uVar6;
          goto LAB_0c0deee2;
        }
        unaff_r4 = 0;
LAB_0c0deee2:
        unaff_r11 = puVar5 + 1;
        *unaff_r11 = unaff_r5;
        uVar6 = unaff_r4;
      } while (((*(int *)(iVar7 + 0x84) == 0) || (puVar5[0xb] == unaff_r4)) ||
              (param_4 = *(undefined2 **)(iVar7 + 0xa0), param_4 == (undefined2 *)0x0));
      puVar5[0xb] = unaff_r4;
      if (unaff_r4 != 1) {
        if (unaff_r4 == 2) {
          iVar4 = 0;
          unaff_r7[1] = *(undefined4 *)(iVar7 + 0xa4);
          unaff_r7[2] = 0x2c6417a8;
          do {
            uVar9 = *(undefined8 *)unaff_r7[2];
            unaff_r7[2] = (undefined8 *)unaff_r7[2] + 1;
            unaff_r7[4] = unaff_r7[1] + iVar4 * 4;
            unaff_r7[3] = 0x2c6417a8;
            *unaff_r7 = param_4 + 8;
            puVar8 = param_4;
            do {
              param_4 = puVar8 + 1;
              uVar1 = *puVar8;
              uVar10 = *(undefined8 *)unaff_r7[3];
              unaff_r7[3] = (undefined8 *)unaff_r7[3] + 1;
              uVar11 = func_0x0c485fe4(uVar1);
              uVar11 = func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar9,
                                       (int)((ulonglong)uVar9 >> 0x20));
              func_0x0c4860d8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,
                              (int)((ulonglong)uVar10 >> 0x20));
              uVar3 = func_0x0c4866c8();
              puVar5 = (undefined4 *)unaff_r7[4];
              *puVar5 = uVar3;
              unaff_r7[4] = puVar5 + 1;
              puVar8 = param_4;
            } while (param_4 != (undefined2 *)*unaff_r7);
            iVar4 = iVar4 + 8;
          } while (iVar4 != 0x40);
        }
        else if (unaff_r4 == 0) {
          iVar4 = *(int *)(iVar7 + 0xa4);
          iVar7 = 0;
          do {
            *(uint *)(iVar4 + iVar7 * 4) = (uint)(ushort)param_4[iVar7];
            iVar7 = iVar7 + 1;
          } while (iVar7 != 0x40);
        }
        else {
          *(undefined4 *)(*unaff_r6 + 0x14) = 0x30;
          (**(code **)*unaff_r6)();
        }
        goto LAB_0c0def20;
      }
      param_2 = 0;
      in_r12 = *(int *)(iVar7 + 0xa4);
      param_1 = (short *)0x2c6417e8;
    }
    param_3 = (int)*param_1 * (uint)(ushort)param_4[param_2] + 0x800;
    param_1 = param_1 + 1;
  } while( true );
}


