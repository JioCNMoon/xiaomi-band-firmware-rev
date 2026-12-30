// FUN_0c3147dc @ 0xc3147dc  (thumb)

void FUN_0c3147dc(int param_1,undefined1 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 extraout_r1;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined4 uStack_20;
  
  *(undefined1 *)(param_1 + 0x128) = param_2;
  *(char *)(param_1 + 0x129) = (char)param_3;
  *(char *)(param_1 + 0x12a) = (char)param_4;
  iVar3 = FUN_0c310bd4(0xc);
  if (iVar3 != 0) {
    puVar8 = *(undefined2 **)(param_1 + 0x130);
    uVar4 = *(uint *)(param_1 + 0x8c);
    if (puVar8 == (undefined2 *)0x0) {
      uStack_22 = extraout_r1;
      uStack_24 = 0x100;
      if (param_3 == 1) {
        uStack_20 = 0x110011;
        *(uint *)(param_1 + 0x8c) = uVar4 | 0x10;
      }
      else {
        if (param_4 == 2) {
          *(uint *)(param_1 + 0x8c) = uVar4 & 0xffffffef | 0x200;
        }
        else {
          *(uint *)(param_1 + 0x8c) = uVar4 & 0xfffffdef;
          if (param_4 == 1) {
            uStack_20 = 0x110800;
            goto LAB_0c3148d4;
          }
        }
        uStack_20 = 0x300030;
      }
LAB_0c3148d4:
      puVar8 = &uStack_24;
    }
    else {
      *(uint *)(param_1 + 0x8c) = uVar4 & 0xfffffdef;
    }
    bVar1 = *(byte *)((int)puVar8 + 1);
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      uVar4 = 5;
    }
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      uVar4 = uVar4 + 5;
    }
    puVar5 = (undefined1 *)FUN_0c071170(uVar4 + 4);
    puVar5[1] = *(undefined1 *)puVar8;
    uVar2 = *(undefined1 *)((int)puVar8 + 1);
    puVar5[3] = (char)uVar4;
    puVar5[2] = uVar2;
    if ((int)((uint)*(byte *)((int)puVar8 + 1) << 0x1f) < 0) {
      puVar5[4] = *(undefined1 *)(puVar8 + 1);
      puVar5[6] = (char)((ushort)puVar8[2] >> 8);
      puVar5[5] = (char)puVar8[2];
      puVar5[8] = (char)((ushort)puVar8[3] >> 8);
      puVar5[7] = (char)puVar8[3];
      puVar7 = puVar5 + 9;
    }
    else {
      puVar7 = puVar5 + 4;
    }
    if ((int)((uint)*(byte *)((int)puVar8 + 1) << 0x1d) < 0) {
      *puVar7 = *(undefined1 *)((int)puVar8 + 3);
      puVar7[2] = (char)((ushort)puVar8[4] >> 8);
      puVar7[1] = (char)puVar8[4];
      puVar7[4] = (char)((ushort)puVar8[5] >> 8);
      puVar7[3] = (char)puVar8[5];
    }
    uVar2 = FUN_0c314288(param_1,4,0);
    *puVar5 = uVar2;
    if (puVar8 == *(undefined2 **)(param_1 + 0x130)) {
      FUN_0c070790(puVar8);
      *(undefined4 *)(param_1 + 0x130) = 0;
    }
    uVar9 = 0x8a42041;
    goto LAB_0c31488e;
  }
  puVar5 = (undefined1 *)FUN_0c071170(8);
  func_0x0c4349c0(puVar5,0,8);
  puVar7 = *(undefined1 **)(param_1 + 0x130);
  if (puVar7 == (undefined1 *)0x0) {
    *puVar5 = *(undefined1 *)(param_1 + 0x128);
    puVar5[7] = (*(byte *)(param_1 + 0x109) >> 7) << 1;
    uVar4 = *(uint *)(param_1 + 0x8c);
    if (*(char *)(param_1 + 0x129) == '\x01') {
      *(uint *)(param_1 + 0x8c) = uVar4 | 0x10;
      uVar6 = 0x11;
LAB_0c314994:
      *(undefined2 *)(puVar5 + 2) = uVar6;
    }
    else {
      if (*(char *)(param_1 + 0x12a) == '\x02') {
        *(uint *)(param_1 + 0x8c) = uVar4 & 0xffffffef | 0x200;
LAB_0c3149ac:
        uVar6 = 0x30;
        goto LAB_0c314994;
      }
      *(uint *)(param_1 + 0x8c) = uVar4 & 0xfffffdef;
      if (*(char *)(param_1 + 0x12a) != '\x01') goto LAB_0c3149ac;
      *(undefined2 *)(puVar5 + 2) = 0x800;
      uVar6 = 0x11;
    }
    *(undefined2 *)(puVar5 + 4) = uVar6;
  }
  else {
    puVar5[7] = *puVar7;
    *puVar5 = puVar7[2];
    *(undefined2 *)(puVar5 + 2) = *(undefined2 *)(puVar7 + 4);
    *(undefined2 *)(puVar5 + 4) = *(undefined2 *)(puVar7 + 6);
    FUN_0c070790(*(undefined4 *)(param_1 + 0x130));
    *(undefined4 *)(param_1 + 0x130) = 0;
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffdef;
  }
  uVar2 = FUN_0c314288(param_1,4,0);
  uVar9 = 0x8a7200b;
  puVar5[6] = uVar2;
LAB_0c31488e:
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0x7f;
  FUN_0c314450(param_1);
  uVar9 = FUN_0c310e10(puVar5,0,uVar9);
  FUN_0c312aa4(param_1,uVar9);
  return;
}


