// FUN_0ca046fc @ 0xca046fc  (thumb)

uint FUN_0ca046fc(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  longlong lVar10;
  longlong lVar11;
  
  if (param_2 == 0) {
    uVar8 = *(uint *)(param_1 + 0x60);
    uVar5 = *(int *)(param_1 + 0x50) + 2;
    if ((uVar8 == 0) || (uVar5 <= uVar8)) {
      if (uVar5 < 3) {
        return 0;
      }
      uVar7 = 2;
      uVar8 = 1;
    }
    else {
      uVar7 = uVar8 + 1;
      if (uVar5 <= uVar7) goto LAB_0ca04778;
    }
  }
  else {
    lVar10 = FUN_0ca043c0();
    iVar2 = (int)((ulonglong)lVar10 >> 0x20);
    uVar7 = (uint)lVar10;
    if (lVar10 < 0) {
      return uVar7;
    }
    if (iVar2 < (int)(uint)(uVar7 < 2)) {
      return 0;
    }
    uVar5 = *(int *)(param_1 + 0x50) + 2;
    if (iVar2 < (int)(uint)(uVar7 < uVar5)) {
      return uVar7;
    }
    uVar7 = param_2 + 1;
    uVar8 = param_2;
    if (uVar5 <= uVar7) goto LAB_0ca04778;
    if (uVar7 < 2) {
      return 0xffffffea;
    }
  }
LAB_0ca0474e:
  cVar9 = *(char *)(param_1 + 0x6b);
  if (cVar9 == '\x01') goto LAB_0ca0478c;
  while( true ) {
    if (cVar9 != '\x02') {
      if (cVar9 != '\0') {
        return 0xffffffea;
      }
      uVar5 = uVar7 * 3 >> 1;
      lVar11 = FUN_0ca9dcb8(uVar5,0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c))
      ;
      lVar10 = lVar11 + *(longlong *)(param_1 + 0x28);
      iVar2 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar11 >> 0x20),(int)lVar10,
                           (int)((ulonglong)lVar10 >> 0x20));
      if (iVar2 < 0) {
        return 0xffffffea;
      }
      uVar5 = *(uint *)(param_1 + 0x18) - 1 & uVar5;
      uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x70) + uVar5);
      if (-*(int *)(param_1 + 0x1c) < (int)(uint)(uVar5 + 1 < *(uint *)(param_1 + 0x18))) {
        puVar6 = (undefined1 *)(*(int *)(param_1 + 0x70) + uVar5 + 1);
      }
      else {
        iVar2 = FUN_0ca03f2c(param_1,uVar5,(int)(lVar10 + 1),(int)((ulonglong)(lVar10 + 1) >> 0x20))
        ;
        if (iVar2 < 0) {
          return 0xffffffea;
        }
        puVar6 = *(undefined1 **)(param_1 + 0x70);
      }
      uVar4 = CONCAT11(*puVar6,uVar1);
      if ((int)(uVar7 << 0x1f) < 0) {
        uVar4 = uVar4 >> 4;
        goto joined_r0x0ca0482c;
      }
      uVar4 = uVar4 & 0xfff;
      goto joined_r0x0ca0482c;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    lVar11 = FUN_0ca9dcb8(uVar7 << 2,0,iVar3,*(undefined4 *)(param_1 + 0x1c));
    lVar10 = lVar11 + *(longlong *)(param_1 + 0x28);
    iVar2 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar11 >> 0x20),(int)lVar10,
                         (int)((ulonglong)lVar10 >> 0x20));
    if (iVar2 < 0) {
      return 0xffffffea;
    }
    if ((*(uint *)(*(int *)(param_1 + 0x70) + (iVar3 - 1U & uVar7 << 2)) & 0xfffffff) == 0) break;
    while( true ) {
      if (uVar7 == uVar8) {
        return 0;
      }
      uVar7 = uVar7 + 1;
      uVar5 = *(int *)(param_1 + 0x50) + 2;
      if (uVar7 < uVar5) goto LAB_0ca0474e;
LAB_0ca04778:
      if (uVar8 == 1) {
        return 0;
      }
      uVar7 = 2;
      if (uVar5 < 3) {
        return 0xffffffea;
      }
      cVar9 = *(char *)(param_1 + 0x6b);
      if (cVar9 != '\x01') break;
LAB_0ca0478c:
      iVar3 = *(int *)(param_1 + 0x18);
      lVar11 = FUN_0ca9dcb8(uVar7 << 1,0,iVar3,*(undefined4 *)(param_1 + 0x1c));
      lVar10 = lVar11 + *(longlong *)(param_1 + 0x28);
      iVar2 = FUN_0ca03f2c(param_1,(int)((ulonglong)lVar11 >> 0x20),(int)lVar10,
                           (int)((ulonglong)lVar10 >> 0x20));
      if (iVar2 < 0) {
        return 0xffffffea;
      }
      uVar4 = *(ushort *)(*(int *)(param_1 + 0x70) + (iVar3 - 1U & uVar7 << 1));
joined_r0x0ca0482c:
      if (uVar4 == 0) goto LAB_0ca0482e;
    }
  }
LAB_0ca0482e:
  uVar5 = FUN_0ca0458c(param_1,uVar7,0xfffffff,0);
  if ((-1 < (int)uVar5) &&
     ((param_2 == 0 || (uVar5 = FUN_0ca0458c(param_1,param_2,uVar7,0), -1 < (int)uVar5)))) {
    *(uint *)(param_1 + 0x60) = uVar7;
    if (*(int *)(param_1 + 0x5c) != -1) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
      *(undefined1 *)(param_1 + 0x6a) = 1;
    }
    return uVar7;
  }
  return uVar5;
}


