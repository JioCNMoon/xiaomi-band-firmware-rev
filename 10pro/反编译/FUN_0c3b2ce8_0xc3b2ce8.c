// FUN_0c3b2ce8 @ 0xc3b2ce8  (thumb)

undefined4 FUN_0c3b2ce8(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (param_2 == 0x2cd464bc) {
    if (param_4[8] == '\x02') {
      if (cRam2010a184 == '\0') {
        FUN_0c130d20(3,0x2cb797c0,0x2cb79628);
      }
      else if (*(char *)(param_1 + 0x24) == '\0') {
        lVar7 = FUN_0c131664(0);
        FUN_0c36f560();
        lVar8 = FUN_0c36f580();
        uVar4 = *(ushort *)(param_1 + 0x10);
        if (uVar4 != 0) {
          uVar1 = (uint)(lVar7 - lVar8);
          uVar3 = (uint)((ulonglong)(lVar7 - lVar8) >> 0x20);
          uVar6 = ((uVar1 & 0xfffffff) + (uVar1 >> 0x1c | uVar3 * 0x10 & 0xfffffff) +
                   (uVar3 >> 0x18) + ((int)uVar3 >> 0x1f & 0xdU)) % 0xf +
                  ((int)uVar3 >> 0x1f & 0xfffffff2U);
          lVar7 = (ulonglong)(uVar1 - uVar6) * 0xeeeeeeef;
          iVar2 = (int)lVar7;
          if ((int)(((uVar3 - ((int)uVar6 >> 0x1f)) - (uint)(uVar1 < uVar6)) * -0x11111111 +
                    (uVar1 - uVar6) * -0x11111112 + (int)((ulonglong)lVar7 >> 0x20)) < 0) {
            iVar2 = iVar2 + 3;
          }
          uVar1 = (uint)(iVar2 << 0xe) >> 0x10;
          uVar3 = (uint)((int)((ulonglong)uVar1 * 0x88888889 >> 0x20) << 0x13) >> 0x18;
          if ((*(byte *)(param_1 + 0x12) == uVar3) &&
             ((uint)*(byte *)(param_1 + 0x13) == uVar1 % 0x3c)) {
            Int32Array(param_1);
            FUN_0c130d20(4,0x2cb79814,0x2cb79628,uVar1);
            uVar4 = *(ushort *)(param_1 + 0x10);
          }
          if (((1 < uVar4) && (*(byte *)(param_1 + 0x1a) == uVar3)) &&
             ((uint)*(byte *)(param_1 + 0x1b) == uVar1 % 0x3c)) {
            Int32Array(param_1);
            FUN_0c130d20(4,0x2cb79814,0x2cb79628,uVar1);
          }
        }
      }
      else {
        sVar5 = *(short *)(param_1 + 0x26) + 1;
        *(short *)(param_1 + 0x26) = sVar5;
        if (sVar5 == 10) {
          Int32Array();
          *(undefined1 *)(param_1 + 0x24) = 0;
          *(undefined2 *)(param_1 + 0x26) = 0;
          FUN_0c130d20(4,0x2cb797f0,0x2cb79628,0,0);
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cb79790,0x2cb79628);
    }
  }
  else if (param_2 == 0x2cd4643c) {
    if (*param_4 != '\x03') {
      if (*param_4 == '\x04') {
        *(undefined1 *)(param_1 + 0x25) = 0;
      }
      return 0;
    }
    *(undefined1 *)(param_1 + 0x25) = 1;
  }
  return 0;
}


