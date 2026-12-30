// FUN_0c0df8fc @ 0xc0df8fc  (thumb)

undefined4 FUN_0c0df8fc(int param_1,int param_2,int *param_3,int param_4)

{
  sbyte sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_1c;
  
  if (param_2 == param_4) {
    if (bRam200b2460 < 7) {
      uVar5 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar5 = getCurrentExceptionNumber();
        uVar5 = uVar5 & 0x1f;
      }
      if ((uVar5 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
        lv_cache_entry_dec_ref(param_1 + 0x28);
      }
    }
    else {
      if (*(char *)(param_1 + 0x25) != '\0') {
        iVar3 = 1;
        do {
          longitude(2);
          iVar3 = iVar3 + 1;
          if (*(char *)(param_1 + 0x25) == '\0') goto LAB_0c0dfa20;
        } while (iVar3 != 10);
        uVar4 = FUN_0c1493ec();
        FUN_0c130d20(3,0x2cb23b08,0x2ccbe0d8,0x2ccbe0c8,0xda,uVar4);
      }
LAB_0c0dfa20:
      *(undefined1 *)(param_1 + 0x25) = 1;
    }
    FUN_0c161a40(1,&uStack_1c,3);
    if (bRam200b2460 < 7) {
      uVar5 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar5 = getCurrentExceptionNumber();
        uVar5 = uVar5 & 0x1f;
      }
      if ((uVar5 == 0) && (iVar3 = FUN_0c145f60(), iVar3 == 0)) {
        FUN_0c12697c(param_1 + 0x28);
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    if (param_3 != (int *)0x0) {
      FUN_0c12a8bc(param_3 + 3,0x61,0x2cb23bbc,uStack_1c & 0xffffff);
      *param_3 = 1 << *(sbyte *)(param_1 + 0x23);
      param_3[1] = 1 << *(sbyte *)(param_1 + 0x22);
      param_3[2] = (uint)*(ushort *)(param_1 + 0x20);
      return 0;
    }
LAB_0c0dfa44:
    uVar4 = 0xffffffea;
  }
  else {
    if (param_2 == param_4 || param_2 < param_4) {
      if (param_2 == 0x50d) {
        return 0;
      }
      if (param_2 == 0x50e) {
        if (param_3 != (int *)0x0) {
          *param_3 = (uint)*(ushort *)(param_1 + 0x20) <<
                     ((uint)*(byte *)(param_1 + 0x22) - (uint)*(byte *)(param_1 + 0x23) & 0xff);
          sVar1 = *(sbyte *)(param_1 + 0x23);
          param_3[2] = 0;
          param_3[3] = 0;
          param_3[1] = 1 << sVar1;
          *(undefined1 *)(param_3 + 4) = 0;
          return 0;
        }
        goto LAB_0c0dfa44;
      }
    }
    else {
      if (param_2 == 0x603) {
        uVar4 = FUN_0c0df7e8(param_1,*(undefined2 *)(param_1 + 0x20),0,0,
                             *(undefined2 *)(param_1 + 0x20));
        return uVar4;
      }
      if (param_2 == 0x60a) {
        return 0;
      }
    }
    uVar4 = 0xffffffe7;
  }
  return uVar4;
}


