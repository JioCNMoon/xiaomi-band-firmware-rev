// FUN_0c3b33a8 @ 0xc3b33a8  (thumb)

void FUN_0c3b33a8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 in_stack_00000040;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (*(char *)(param_2 + 8) == '\x02') {
    if (*(short *)(param_1 + 0xc) == 0) {
      FUN_0c130d20(6,0x2cb79a60,0x2cb79840);
    }
    else {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      iStack_3c = 0;
      FUN_0c141fe0(0,&uStack_48,in_stack_00000040);
      uStack_50 = uStack_48;
      uStack_4c = uStack_44;
      FUN_0c1349ac(&uStack_50,&uStack_48);
      if (*(int *)(param_1 + 0x24) !=
          (iStack_34 + 0x76c) * 10000 + iStack_38 * 100 + 100 + iStack_3c) {
        *(undefined1 *)(param_1 + 0x28) = 0;
        FUN_0c130d20(6,0x2cb79a7c,0x2cb79840);
      }
      if (*(char *)(param_1 + 0x28) == '\0') {
        if (*(char *)(param_1 + 0x20) == '\0') {
          lVar7 = FUN_0c131664();
          FUN_0c36f560();
          lVar8 = FUN_0c36f580();
          uVar4 = *(ushort *)(param_1 + 0xc);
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
            if ((*(byte *)(param_1 + 0xe) == uVar3) &&
               ((uint)*(byte *)(param_1 + 0xf) == uVar1 % 0x3c)) {
              FUN_0c3b3338(param_1);
              FUN_0c130d20(6,0x2cb79ab8,0x2cb79840,uVar1);
              uVar4 = *(ushort *)(param_1 + 0xc);
            }
            if (((1 < uVar4) && (*(byte *)(param_1 + 0x16) == uVar3)) &&
               ((uint)*(byte *)(param_1 + 0x17) == uVar1 % 0x3c)) {
              FUN_0c3b3338(param_1);
              FUN_0c130d20(6,0x2cb79ab8,0x2cb79840,uVar1);
            }
          }
        }
        else {
          sVar5 = *(short *)(param_1 + 0x22) + 1;
          *(short *)(param_1 + 0x22) = sVar5;
          if (sVar5 == 10) {
            FUN_0c3b3338(param_1);
            *(undefined1 *)(param_1 + 0x20) = 0;
            *(undefined2 *)(param_1 + 0x22) = 0;
            FUN_0c130d20(6,0x2cb79a94,0x2cb79840,0,0);
          }
        }
      }
    }
    return;
  }
  FUN_0c130d20(6,0x2cb79a44,0x2cb79840);
  return;
}


