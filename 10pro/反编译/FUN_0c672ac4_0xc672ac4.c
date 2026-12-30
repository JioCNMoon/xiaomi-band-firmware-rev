// FUN_0c672ac4 @ 0xc672ac4  (thumb)

void FUN_0c672ac4(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char acStack_38 [4];
  int iStack_34;
  undefined1 auStack_30 [20];
  
  iVar7 = *(ushort *)(param_2 + 4) + 8;
  iVar8 = param_2 + iVar7;
  cVar2 = *(char *)(iVar8 + 9);
  if ((cVar2 == '\0') && (iVar3 = FUN_0c130b48(param_1 + 0x96,iVar8 + 1,8), iVar3 == 0)) {
    bVar1 = *(byte *)(iVar8 + 0xb);
    if (((uint)bVar1 == *(int *)(param_1 + 0x6c) + 0xfU >> 4) &&
       (*(char *)(param_2 + iVar7) == '\a')) {
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x6c);
      uVar4 = *(short *)(param_2 + 2) - 0xc;
      uVar6 = (bVar1 & 0xf) * 0x10;
      uVar5 = (ushort)uVar6;
      *(short *)(param_2 + 4) = *(short *)(param_2 + 4) + 0xc;
      *(ushort *)(param_2 + 2) = uVar4;
      acStack_38[0] = cVar2;
      if (uVar6 <= uVar4) {
        if (((int)((uint)*(byte *)(param_1 + 0x9f) << 0x1f) < 0) &&
           (uVar6 = *(uint *)(param_1 + 0x5c) & 0xf, uVar6 != 0)) {
          uVar5 = uVar5 + (short)uVar6 + -0x10 & 0xff;
        }
        *(ushort *)(param_2 + 2) = uVar5;
        iStack_34 = param_2;
        (*pcRam20128a0c)(0x62,acStack_38);
        iVar7 = 0;
        if ((-1 < (int)((uint)*(byte *)(param_1 + 0x9f) << 0x1f)) &&
           (iVar7 = FUN_0c67270c(param_1), iVar7 == 0)) {
          return;
        }
        goto LAB_0c672af8;
      }
    }
  }
  FUN_0c6608d8(param_2);
  iVar7 = 3;
LAB_0c672af8:
  *(undefined1 *)(param_1 + 0x14) = 1;
  auStack_30[0] = (undefined1)iVar7;
  (*pcRam20128a0c)(0x60,auStack_30);
  return;
}


