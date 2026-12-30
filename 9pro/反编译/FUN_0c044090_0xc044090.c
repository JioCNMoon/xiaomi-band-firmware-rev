// FUN_0c044090 @ 0xc044090  (thumb)

undefined4 FUN_0c044090(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar4 = FUN_0c064b8a(0x2c5da925,0x1f2,0);
  }
  puVar3 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
  uVar1 = *(ushort *)((int)uVar4 + 10);
  if ((uint)uVar1 < (uint)*(ushort *)((int)uVar4 + 0xc)) {
    *puVar3 = 8;
    FUN_0c068350(puVar3 + 1,0x61,0x2c5ea4d9,*(undefined4 *)((uVar1 & 1) * 8 + 0x2c5db854),uVar1 >> 1
                );
    uVar2 = 0;
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


