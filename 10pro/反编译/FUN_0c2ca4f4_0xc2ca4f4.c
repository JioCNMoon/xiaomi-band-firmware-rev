// FUN_0c2ca4f4 @ 0xc2ca4f4  (thumb)

void FUN_0c2ca4f4(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      puVar5 = (undefined4 *)(uint)*(byte *)(param_2 + 0x18);
      if (((int)param_4 < 0) || (1 << (int)puVar5 < (int)param_4)) {
        param_1 = FUN_0c2be4d4(param_1,0x2cb503dc);
        goto LAB_0c2ca57c;
      }
    }
    else {
      puVar5 = param_3;
      if (0x100 < param_4) {
LAB_0c2ca57c:
        FUN_0c2be274(param_1,0x2cb503dc);
        return;
      }
    }
    if (param_4 == 0) {
      if (-1 < *(int *)(param_1 + 0x280) << 0x1f) goto LAB_0c2ca5b0;
      FUN_0c2bb8b0(param_1,param_2,0x1000,0);
      uVar2 = FUN_0c2be8fc(param_1,0x300);
      *(undefined4 *)(param_1 + 0x168) = uVar2;
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
LAB_0c2ca5b0:
        uVar7 = FUN_0c2be4d4(param_1,0x2cb503f4);
        iVar3 = (int)((ulonglong)uVar7 >> 0x20);
        if ((((int)uVar7 != 0) && (iVar3 != 0)) && (puVar5 != (undefined4 *)0x0)) {
          uVar1 = *(undefined1 *)(puVar5 + 1);
          *(undefined4 *)(iVar3 + 0x94) = *puVar5;
          *(undefined1 *)(iVar3 + 0x98) = uVar1;
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
        }
        return;
      }
      FUN_0c2bb8b0(param_1,param_2,0x1000,0);
      uVar2 = FUN_0c2be8fc(param_1,0x300);
      *(undefined4 *)(param_1 + 0x168) = uVar2;
      func_0x0c4c8db0(uVar2,param_3,param_4 * 3);
    }
    uVar4 = *(uint *)(param_2 + 0xf4);
    uVar6 = *(uint *)(param_2 + 8);
    *(undefined4 *)(param_2 + 0x10) = uVar2;
    *(short *)(param_1 + 0x16c) = (short)param_4;
    *(short *)(param_2 + 0x14) = (short)param_4;
    *(uint *)(param_2 + 0xf4) = uVar4 | 0x1000;
    *(uint *)(param_2 + 8) = uVar6 | 8;
  }
  return;
}


