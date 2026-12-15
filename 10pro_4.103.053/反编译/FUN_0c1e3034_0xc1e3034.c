// FUN_0c1e3034 @ 0xc1e3034  (thumb)

void FUN_0c1e3034(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_224;
  undefined2 uStack_220;
  undefined1 auStack_21e [2];
  undefined4 uStack_21c;
  undefined1 uStack_212;
  undefined1 uStack_210;
  undefined1 auStack_20f [31];
  undefined1 auStack_1f0 [2];
  undefined2 uStack_1ee;
  undefined1 uStack_166;
  undefined2 uStack_164;
  undefined4 *puStack_160;
  undefined1 auStack_128 [260];
  
  if (iRam200fe31c == 0) {
    return;
  }
  uVar5 = (uint)*(byte *)((int)param_2 + 10);
  if (uVar5 < 0x20) {
    if (cRam200fe314 == '\x02') {
      if ((*(char *)((int)param_2 + 9) == '\x03') && (uVar5 != 0)) {
        uVar3 = 0;
        do {
          uVar2 = (uint)*(byte *)((int)param_2 + uVar3 + 0x10);
          uVar4 = uVar2 + (uVar3 + 1 & 0xff) & 0xff;
          if (uVar2 == 0) {
            return;
          }
          if (uVar5 <= uVar3 + uVar2) {
            return;
          }
          if (((*(char *)((int)param_2 + uVar3 + 0x11) == -1) && (2 < uVar2)) &&
             (*(short *)((int)param_2 + uVar3 + 0x12) == 0x38f)) goto LAB_0c1e305a;
          uVar3 = uVar4;
        } while (uVar4 < uVar5);
      }
    }
    else {
LAB_0c1e305a:
      func_0x0c596e18(auStack_128,0,0x100);
      func_0x0c596e18(auStack_21e,0,0x2e);
      uStack_224 = *param_2;
      uStack_21c = 0x2cbce9a8;
      uStack_220 = *(undefined2 *)(param_2 + 1);
      uStack_212 = *(undefined1 *)((int)param_2 + 7);
      uStack_210 = 1;
      func_0x0c595e30(auStack_20f,param_2 + 4,uVar5);
      func_0x0c596e18(auStack_1f0,0,200);
      puStack_160 = &uStack_224;
      uStack_1ee = 0xc01;
      uStack_166 = 1;
      uStack_164 = 1;
      iVar1 = FUN_0c913260(9,0xb,auStack_1f0,200,auStack_128,0x100);
      if (iVar1 != 0) {
        FUN_0c1dcc38(0xb,auStack_128,iVar1);
        return;
      }
    }
  }
  return;
}


