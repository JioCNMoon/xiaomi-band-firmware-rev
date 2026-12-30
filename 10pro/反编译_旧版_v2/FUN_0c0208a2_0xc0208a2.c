// FUN_0c0208a2 @ 0xc0208a2  (FUN_0c3a2658)

undefined4 * FUN_0c0208a2(int param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;
  bool in_ZR;
  bool in_CY;
  
  if ((in_CY && !in_ZR) || ((1 < param_2 && ((int)(param_2 << 0x1f) < 0)))) {
    uVar5 = 0x200a2847;
  }
  else {
    if (param_2 * param_1 < 0x10000) {
      puVar2 = (undefined4 *)(*pcRam200e0e40)(1,0x10,param_3,pcRam200e0e40,param_1,param_2,param_3);
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0c0295c4(4,0x200a288d,0x200a28dc,(int)cRam2cd5489c,0x200a288d);
        return (undefined4 *)0x0;
      }
      *(char *)(puVar2 + 2) = (char)param_2;
      *(char *)((int)puVar2 + 9) = (char)(1 << (param_2 & 0xff)) + -1;
      uVar1 = (short)param_2 * (short)param_1;
      uVar4 = uVar1 >> 3;
      *puVar2 = 0;
      *(ushort *)((int)puVar2 + 6) = uVar1;
      *(undefined1 *)((int)puVar2 + 10) = 0;
      *(undefined2 *)(puVar2 + 1) = 0;
      if ((uVar1 & 7) != 0) {
        uVar4 = uVar4 + 1;
      }
      iVar3 = (*pcRam200e0e40)(1,uVar4);
      puVar2[3] = iVar3;
      if (iVar3 != 0) {
        return puVar2;
      }
      func_0x0c0295c4(4,0x200a288d,0x200a28f7,(int)cRam2cd5489c,0x200a288d);
      (*pcRam200e0e44)(puVar2);
      return (undefined4 *)0x0;
    }
    uVar5 = 0x200a2895;
  }
  func_0x0c0295c4(4,0x200a288d,uVar5,(int)cRam2cd5489c,0x200a288d);
  return (undefined4 *)0x0;
}


