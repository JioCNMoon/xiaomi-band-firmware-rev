// FUN_0ca0458c @ 0xca0458c  (thumb)

undefined4 FUN_0ca0458c(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  
  if ((param_2 != 0) && ((param_2 == 1 || (*(int *)(param_1 + 0x50) + 2U <= param_2)))) {
    return 0xffffffea;
  }
  cVar1 = *(char *)(param_1 + 0x6b);
  if (cVar1 == '\x01') {
    iVar7 = *(int *)(param_1 + 0x18);
    lVar9 = FUN_0ca9dcb8(param_2 << 1,0,iVar7,*(undefined4 *)(param_1 + 0x1c),param_4);
    lVar2 = lVar9 + *(longlong *)(param_1 + 0x28);
    iVar3 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar9 >> 0x20),(int)lVar2,
                         (int)((ulonglong)lVar2 >> 0x20));
    if (-1 < iVar3) {
      *(short *)(*(int *)(param_1 + 0x70) + (iVar7 - 1U & param_2 << 1)) = (short)param_3;
    }
  }
  else if (cVar1 == '\x02') {
    iVar7 = *(int *)(param_1 + 0x18);
    lVar9 = FUN_0ca9dcb8(param_2 << 2,0,iVar7,*(undefined4 *)(param_1 + 0x1c),param_4);
    lVar2 = lVar9 + *(longlong *)(param_1 + 0x28);
    iVar3 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar9 >> 0x20),(int)lVar2,
                         (int)((ulonglong)lVar2 >> 0x20));
    if (-1 < iVar3) {
      uVar5 = iVar7 - 1U & param_2 << 2;
      *(uint *)(*(int *)(param_1 + 0x70) + uVar5) =
           *(uint *)(*(int *)(param_1 + 0x70) + uVar5) & 0xf0000000 | param_3 & 0xfffffff;
    }
  }
  else {
    if (cVar1 != '\0') {
      return 0xffffffea;
    }
    uVar6 = param_2 * 3 >> 1;
    uVar8 = FUN_0ca9dcb8(uVar6,0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                         param_4);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    uVar5 = (uint)uVar8 + *(uint *)(param_1 + 0x28);
    iVar7 = *(int *)(param_1 + 0x2c) + iVar3 + (uint)CARRY4((uint)uVar8,*(uint *)(param_1 + 0x28));
    iVar3 = FUN_0ca03f2c(param_1,iVar3,uVar5,iVar7);
    if (-1 < iVar3) {
      uVar6 = *(int *)(param_1 + 0x18) - 1U & uVar6;
      iVar3 = *(int *)(param_1 + 0x70);
      uVar4 = uVar6 + 1;
      if ((param_2 & 1) == 0) {
        *(char *)(iVar3 + uVar6) = (char)param_3;
        if ((int)(uint)(uVar4 < *(uint *)(param_1 + 0x18)) <= -*(int *)(param_1 + 0x1c)) {
          *(undefined1 *)(param_1 + 0x69) = 1;
          iVar3 = FUN_0ca03f2c(param_1,1,uVar5 + 1,iVar7 + (uint)(0xfffffffe < uVar5));
          if (iVar3 < 0) goto LAB_0ca04624;
          uVar4 = 0;
        }
        *(byte *)(*(int *)(param_1 + 0x70) + uVar4) =
             *(byte *)(*(int *)(param_1 + 0x70) + uVar4) & 0xf0 | (byte)((param_3 << 0x14) >> 0x1c);
      }
      else {
        *(byte *)(iVar3 + uVar6) = *(byte *)(iVar3 + uVar6) & 0xf | (byte)((param_3 & 0xff) << 4);
        if ((int)(uint)(uVar4 < *(uint *)(param_1 + 0x18)) <= -*(int *)(param_1 + 0x1c)) {
          *(undefined1 *)(param_1 + 0x69) = 1;
          iVar3 = FUN_0ca03f2c(param_1,1,uVar5 + 1,iVar7 + (uint)(0xfffffffe < uVar5));
          if (iVar3 < 0) goto LAB_0ca04624;
          uVar4 = 0;
        }
        *(char *)(*(int *)(param_1 + 0x70) + uVar4) = (char)((param_3 << 0x14) >> 0x18);
      }
    }
  }
LAB_0ca04624:
  *(undefined1 *)(param_1 + 0x69) = 1;
  return 0;
}


