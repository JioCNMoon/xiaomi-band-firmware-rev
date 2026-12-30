// FUN_0c192c78 @ 0xc192c78  (thumb)

void FUN_0c192c78(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  
  FUN_0c440f24(*(int *)(*param_1 + -0xc) + (int)param_1);
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)((int)param_1 + 0xd) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)(param_2 + 0x38);
  *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)(param_2 + 0x3a);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(param_2 + 0x3e);
  *(ushort *)(param_1 + 6) =
       (ushort)(0.0 < *(float *)(param_2 + 0x34)) * (short)(int)*(float *)(param_2 + 0x34);
  *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x40);
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)(param_2 + 0x42);
  uVar1 = *(undefined1 *)(param_2 + 0x44);
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = uVar1;
  param_1[8] = 0;
  *(ushort *)(param_1 + 9) =
       (ushort)(0.0 < *(float *)(param_2 + 0x30)) * (short)(int)*(float *)(param_2 + 0x30);
  iVar2 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 4,param_1 + 3,0x1a);
  if (iVar2 != 0x1a) {
    uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,uVar4,*puVar3);
  }
  param_1[1] = param_1[1] + 1;
  if (*(char *)(param_2 + 0x45) != '\0') {
    uStack_1c = *(undefined2 *)(param_2 + 0x4a);
    uStack_24 = CONCAT31((int3)*(undefined4 *)(param_2 + 0x2c),1);
    uStack_20 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x2c) >> 0x18);
    uStack_1f = *(undefined1 *)(param_2 + 0x46);
    uStack_1e = *(undefined2 *)(param_2 + 0x48);
    FUN_0c06b0e8(6,0x2c6734ba,0x2c670e35,uStack_1e,uStack_1c);
    iVar2 = FUN_0c1895bc((int)param_1 + *(int *)(*param_1 + -0xc) + 4,&uStack_24,10);
    if (iVar2 != 10) {
      uVar4 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
      puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c6734cc,0x2c670e35,uVar4,*puVar3);
    }
    param_1[1] = param_1[1] + 1;
  }
  uStack_24 = uRam2c6740a4;
  uStack_20 = (undefined1)uRam2c6740a8;
  uStack_1f = (undefined1)((uint)uRam2c6740a8 >> 8);
  uStack_1e = (undefined2)((uint)uRam2c6740a8 >> 0x10);
  FUN_0c187aaa(0x2c674c70,param_1[0x36],&uStack_24);
  FUN_0c06b0e8(6,0x2c6734e4,0x2c670e35,
               *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540),
               *(undefined2 *)(param_2 + 0x3a),*(undefined2 *)(param_2 + 0x3c),
               *(undefined1 *)(param_2 + 0x44));
  return;
}


