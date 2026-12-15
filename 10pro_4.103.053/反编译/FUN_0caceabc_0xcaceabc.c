// FUN_0caceabc @ 0xcaceabc  (thumb)

undefined4 FUN_0caceabc(int param_1,undefined2 param_2,uint param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    return 3;
  }
  switch(param_4) {
  case 4:
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c561638(2,0x2cd107a4,0x2cd10844,(int)cRam2ce47c6a,0x2cd107a4);
      return 0;
    }
    uVar5 = FindHandle(0x1a);
    puVar1 = (undefined1 *)uVar5;
    *(undefined1 **)(param_1 + 4) = puVar1;
    if (puVar1 == (undefined1 *)0x0) {
      FUN_0c561638(2,0x2cd107a4,0x2cd10874,(int)cRam2ce47c6a,0x2cd107a4);
      return 0;
    }
    uVar2 = param_3 / 10;
    if (0xfffe < uVar2) {
      uVar2 = 0xffff;
    }
    *(short *)(puVar1 + 0x10) = (short)uVar2;
    iVar4 = *(int *)(param_1 + 4);
    uVar3 = FindHandle(uVar2 * 10,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x33333333);
    *(undefined4 *)(iVar4 + 0x16) = uVar3;
    if (*(int *)(*(int *)(param_1 + 4) + 0x16) == 0) {
      FUN_0c561638(2,0x2cd107a4,0x2cd10894,(int)cRam2ce47c6a,0x2cd107a4);
      FUN_0c561468(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
      return 0;
    }
    goto code_r0x0cacebe4;
  case 5:
    if (*(int *)(param_1 + 8) == 0) {
      puVar1 = (undefined1 *)FindHandle(0x1a);
      *(undefined1 **)(param_1 + 8) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd10a18,(int)cRam2ce47c6a,0x2cd107a4);
      }
      else {
        param_3 = param_3 >> 4;
        if (0xfffe < param_3) {
          param_3 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)param_3;
        iVar4 = *(int *)(param_1 + 8);
        uVar3 = FindHandle(param_3 << 4);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 8) + 0x16) != 0) goto code_r0x0cacebe4;
        FUN_0c561638(2,0x2cd107a4,0x2cd10a3c,(int)cRam2ce47c6a,0x2cd107a4);
        FUN_0c561468(*(undefined4 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
    else {
      FUN_0c561638(2,0x2cd107a4,0x2cd109e8,(int)cRam2ce47c6a,0x2cd107a4);
    }
    break;
  case 6:
  case 0xb:
  case 0xd:
  case 0xe:
    FUN_0c561638(2,0x2cd107a4,0x2cd107fc,(int)cRam2ce47c6a,0x2cd107a4);
    break;
  case 7:
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar5 = FindHandle(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x10) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd108fc,(int)cRam2ce47c6a,0x2cd107a4);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x10);
        uVar3 = FindHandle(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x10) + 0x16) != 0) goto code_r0x0cacebe4;
        FUN_0c561638(2,0x2cd107a4,0x2cd1091c,(int)cRam2ce47c6a,0x2cd107a4);
        FUN_0c561468(*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else {
      FUN_0c561638(2,0x2cd107a4,0x2cd108cc,(int)cRam2ce47c6a,0x2cd107a4);
    }
    break;
  case 8:
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar5 = FindHandle(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x14) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd10988,(int)cRam2ce47c6a,0x2cd107a4);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x14);
        uVar3 = FindHandle(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x16) != 0) goto code_r0x0cacebe4;
        FUN_0c561638(2,0x2cd107a4,0x2cd109ac,(int)cRam2ce47c6a,0x2cd107a4);
        FUN_0c561468(*(undefined4 *)(param_1 + 0x14));
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
    }
    else {
      FUN_0c561638(2,0x2cd107a4,0x2cd10954,(int)cRam2ce47c6a,0x2cd107a4);
    }
    break;
  case 9:
    puVar1 = (undefined1 *)FUN_0cacd8e8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x24) = puVar1;
    goto joined_r0x0caced68;
  case 10:
    puVar1 = (undefined1 *)FUN_0cacd8e8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x28) = puVar1;
    goto joined_r0x0caced48;
  case 0xc:
    if (*(int *)(param_1 + 0x1c) == 0) {
      puVar1 = (undefined1 *)FindHandle(0x1a);
      *(undefined1 **)(param_1 + 0x1c) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd10aa8,(int)cRam2ce47c6a,0x2cd107a4);
      }
      else {
        uVar2 = (param_3 >> 2) / 7;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x1c);
        uVar3 = FindHandle(uVar2 * 0x1c,0xffff,uVar2 * 7,(param_3 >> 2) * 0x24924925);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x1c) + 0x16) != 0) goto code_r0x0cacebe4;
        FUN_0c561638(2,0x2cd107a4,0x2cd10ac8,(int)cRam2ce47c6a,0x2cd107a4);
        FUN_0c561468(*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
    }
    else {
      FUN_0c561638(2,0x2cd107a4,0x2cd10a78,(int)cRam2ce47c6a,0x2cd107a4);
    }
    break;
  case 0xf:
    if (*(int *)(param_1 + 0x20) == 0) {
      puVar1 = (undefined1 *)FindHandle(0x1a);
      *(undefined1 **)(param_1 + 0x20) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd10bc0,(int)cRam2ce47c6a,0x2cd107a4);
      }
      else {
        param_3 = param_3 >> 3;
        if (0xfffe < param_3) {
          param_3 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)param_3;
        iVar4 = *(int *)(param_1 + 0x20);
        uVar3 = FindHandle(param_3 << 3);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x20) + 0x16) != 0) goto code_r0x0cacebe4;
        FUN_0c561638(2,0x2cd107a4,0x2cd10be4,(int)cRam2ce47c6a,0x2cd107a4);
        FUN_0c561468(*(undefined4 *)(param_1 + 0x20));
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    else {
      FUN_0c561638(2,0x2cd107a4,0x2cd10b90,(int)cRam2ce47c6a,0x2cd107a4);
    }
    break;
  case 0x10:
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar5 = FindHandle(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x18) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd10b30,(int)cRam2ce47c6a,0x2cd107a4);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x18);
        uVar3 = FindHandle(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x18) + 0x16) != 0) goto code_r0x0cacebe4;
        FUN_0c561638(2,0x2cd107a4,0x2cd10b54,(int)cRam2ce47c6a,0x2cd107a4);
        FUN_0c561468(*(undefined4 *)(param_1 + 0x18));
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    else {
      FUN_0c561638(2,0x2cd107a4,0x2cd10b00,(int)cRam2ce47c6a,0x2cd107a4);
    }
    break;
  case 0x11:
    puVar1 = (undefined1 *)FUN_0cacd8e8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x2c) = puVar1;
joined_r0x0caced48:
    if (puVar1 == (undefined1 *)0x0) {
      return 0;
    }
    goto code_r0x0cacebe4;
  case 0x12:
    puVar1 = (undefined1 *)FUN_0cacd8e8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x30) = puVar1;
    goto joined_r0x0caced68;
  case 0x13:
    puVar1 = (undefined1 *)FUN_0cacd8e8(param_1,param_3);
    *(undefined1 **)(param_1 + 0x34) = puVar1;
joined_r0x0caced68:
    if (puVar1 != (undefined1 *)0x0) {
code_r0x0cacebe4:
      *(undefined2 *)(puVar1 + 0x14) = param_2;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[0x12] = 0;
      puVar1[0x13] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1[0xf] = 0;
      return 0;
    }
    break;
  case 0x14:
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar5 = FindHandle(0x1a);
      puVar1 = (undefined1 *)uVar5;
      *(undefined1 **)(param_1 + 0x38) = puVar1;
      if (puVar1 == (undefined1 *)0x0) {
        FUN_0c561638(2,0x2cd107a4,0x2cd10c50,(int)cRam2ce47c6a,0x2cd107a4);
      }
      else {
        uVar2 = param_3 / 6;
        if (0xfffe < uVar2) {
          uVar2 = 0xffff;
        }
        *(short *)(puVar1 + 0x10) = (short)uVar2;
        iVar4 = *(int *)(param_1 + 0x38);
        uVar3 = FindHandle(uVar2 * 6,(int)((ulonglong)uVar5 >> 0x20),param_3 * -0x55555555);
        *(undefined4 *)(iVar4 + 0x16) = uVar3;
        if (*(int *)(*(int *)(param_1 + 0x38) + 0x16) != 0) goto code_r0x0cacebe4;
        FUN_0c561638(2,0x2cd107a4,0x2cd10c74,(int)cRam2ce47c6a,0x2cd107a4);
        FUN_0c561468(*(undefined4 *)(param_1 + 0x38));
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
    }
    else {
      FUN_0c561638(2,0x2cd107a4,0x2cd10c20,(int)cRam2ce47c6a,0x2cd107a4);
    }
    break;
  default:
    FUN_0c561638(2,0x2cd107a4,0x2cd10cac,(int)cRam2ce47c6a,0x2cd107a4,param_4);
  }
  return 0;
}


