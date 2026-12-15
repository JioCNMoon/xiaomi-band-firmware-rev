// FUN_0c5b76e8 @ 0xc5b76e8  (thumb)

void FUN_0c5b76e8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_4;
  
  if (*(char *)(param_2 + 8) == '\x02') {
    if (*(short *)(param_1 + 0xc) != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      iStack_3c = 0;
      FUN_0ca61a5c(1,&uStack_48);
      uStack_50 = uStack_48;
      uStack_4c = uStack_44;
      FUN_0ca52f8c(&uStack_50,&uStack_48);
      if (*(int *)(param_1 + 0x24) !=
          (iStack_34 + 0x76c) * 10000 + iStack_38 * 100 + 100 + iStack_3c) {
        *(undefined1 *)(param_1 + 0x28) = 0;
        FUN_0ca4ef40(6,0,0x2cc38848,0x2cc37ff0);
      }
      if (*(char *)(param_1 + 0x28) == '\0') {
        if (*(char *)(param_1 + 0x20) == '\0') {
          lVar8 = FUN_0ca4fa14();
          FUN_0c56197c();
          lVar9 = FUN_0c561990();
          uVar4 = *(ushort *)(param_1 + 0xc);
          if (uVar4 != 0) {
            uVar1 = (uint)(lVar8 - lVar9);
            uVar3 = (uint)((ulonglong)(lVar8 - lVar9) >> 0x20);
            uVar7 = ((uVar1 & 0xfffffff) + (uVar1 >> 0x1c | uVar3 * 0x10 & 0xfffffff) +
                     (uVar3 >> 0x18) + ((int)uVar3 >> 0x1f & 0xdU)) % 0xf +
                    ((int)uVar3 >> 0x1f & 0xfffffff2U);
            lVar8 = (ulonglong)(uVar1 - uVar7) * 0xeeeeeeef;
            iVar2 = (int)lVar8;
            if ((int)(((uVar3 - ((int)uVar7 >> 0x1f)) - (uint)(uVar1 < uVar7)) * -0x11111111 +
                      (uVar1 - uVar7) * -0x11111112 + (int)((ulonglong)lVar8 >> 0x20)) < 0) {
              iVar2 = iVar2 + 3;
            }
            uVar1 = (uint)(iVar2 << 0xe) >> 0x10;
            uVar3 = (uint)((int)((ulonglong)uVar1 * 0x88888889 >> 0x20) << 0x13) >> 0x18;
            if ((*(byte *)(param_1 + 0xe) == uVar3) &&
               ((uint)*(byte *)(param_1 + 0xf) == uVar1 % 0x3c)) {
              iVar2 = FUN_0c5b75e8(param_1);
              if (iVar2 == 0) {
                uVar4 = *(ushort *)(param_1 + 0xc);
              }
              else {
                FUN_0c5b766c(param_1);
                FUN_0ca4ef40(6,0,0x2cc38884,0x2cc37ff0,uVar1);
                uVar4 = *(ushort *)(param_1 + 0xc);
              }
            }
            if ((((1 < uVar4) && (*(byte *)(param_1 + 0x16) == uVar3)) &&
                ((uint)*(byte *)(param_1 + 0x17) == uVar1 % 0x3c)) &&
               (iVar2 = FUN_0c5b75e8(param_1), iVar2 != 0)) {
              FUN_0c5b766c(param_1);
              FUN_0ca4ef40(6,0,0x2cc38884,0x2cc37ff0,uVar1);
            }
          }
        }
        else {
          sVar6 = *(short *)(param_1 + 0x22) + 1;
          *(short *)(param_1 + 0x22) = sVar6;
          if ((sVar6 == 10) && (iVar2 = FUN_0c5b75e8(param_1), iVar2 != 0)) {
            FUN_0c5b766c(param_1);
            *(undefined1 *)(param_1 + 0x20) = 0;
            *(undefined2 *)(param_1 + 0x22) = 0;
            FUN_0ca4ef40(6,0,0x2cc38860,0x2cc37ff0,0,0);
          }
        }
      }
      return;
    }
    uVar5 = 0x2cc3882c;
  }
  else {
    uVar5 = 0x2cc38810;
  }
  uStack_4 = 0x2cc37ff0;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(6,0,uVar5,apuStack_24);
  }
  return;
}


