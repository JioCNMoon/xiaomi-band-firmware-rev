// FUN_0c8f523c @ 0xc8f523c  (thumb)

void FUN_0c8f523c(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *unaff_r4;
  uint uVar8;
  uint unaff_r6;
  int unaff_r7;
  uint *unaff_r11;
  undefined8 uVar9;
  
  *(undefined1 *)(unaff_r7 + 0x33) = param_3;
  *(undefined4 *)(unaff_r7 + 0x2d) = param_1;
  piVar7 = unaff_r4;
  if (unaff_r4 != (int *)0x0) {
    do {
      if (unaff_r6 == *(byte *)(piVar7 + 5)) {
        if (-1 < (int)((uint)*(byte *)(piVar7 + 2) << 0x1f)) {
          uVar5 = piVar7[3];
          uVar6 = piVar7[4];
          *unaff_r11 = piVar7[2];
          unaff_r11[1] = uVar5;
          unaff_r11[2] = uVar6;
          goto LAB_0c8f526c;
        }
        uVar5 = piVar7[3];
        iVar3 = piVar7[4];
        if (uVar5 < 0xb) {
          *(char *)unaff_r11 = (char)(uVar5 << 1);
          func_0x0ca00680((undefined1 *)((int)unaff_r11 + 1),iVar3,uVar5 + 1);
          goto LAB_0c8f526c;
        }
        if (0xffffffef < uVar5) {
          uVar9 = heapcheck();
          puVar4 = (undefined4 *)uVar9;
          *puVar4 = 0x2cdb3f48;
          puVar4[1] = (int)((ulonglong)uVar9 >> 0x20);
          puVar4[2] = 0;
          return;
        }
        uVar8 = uVar5 + 0x10 & 0xfffffff0;
        uVar6 = FUN_0c689664(uVar8);
        *unaff_r11 = uVar8 | 1;
        unaff_r11[1] = uVar5;
        unaff_r4 = *(int **)(unaff_r7 + 0x78);
        unaff_r11[2] = uVar6;
        func_0x0ca00680(uVar6,iVar3,uVar5 + 1);
        if (unaff_r4 == (int *)0x0) goto LAB_0c8f52a8;
        goto LAB_0c8f526c;
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
  }
  uVar5 = *(uint *)(unaff_r7 + 0x30);
  uVar6 = *(uint *)(unaff_r7 + 0x34);
  *unaff_r11 = *(uint *)(unaff_r7 + 0x2c);
  unaff_r11[1] = uVar5;
  unaff_r11[2] = uVar6;
  if (unaff_r4 != (int *)0x0) {
LAB_0c8f526c:
    bVar1 = *(byte *)(unaff_r4 + 2);
    piVar7 = (int *)*unaff_r4;
    while( true ) {
      piVar2 = piVar7;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r4[4],unaff_r4[2] & 0xfffffffe);
        FUN_0c688864(unaff_r4,0x18);
      }
      else {
        FUN_0c688864(unaff_r4,0x18);
      }
      if (piVar2 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar2 + 2);
      piVar7 = (int *)*piVar2;
      unaff_r4 = piVar2;
    }
  }
LAB_0c8f52a8:
  iVar3 = *(int *)(unaff_r7 + 0x70);
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 0x74) << 2);
  }
  return;
}


