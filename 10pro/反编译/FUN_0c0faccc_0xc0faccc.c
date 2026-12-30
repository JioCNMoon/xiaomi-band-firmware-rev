// FUN_0c0faccc @ 0xc0faccc  (thumb)

int FUN_0c0faccc(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  int iVar4;
  undefined4 uVar5;
  
  if ((param_2 != (undefined4 *)0x0) && (param_1 != 0)) {
    iVar4 = 9;
    iVar2 = -2;
    uVar1 = *(undefined1 *)(param_2 + 6);
    do {
      if ((*(ushort *)(param_1 + 0xe) & 0xf) != 8) goto LAB_0c0fad30;
      uVar5 = *(undefined4 *)(param_1 + 0x10);
      if (param_2[5] != 0) {
        aod_alarm_cb();
      }
      *param_2 = uVar5;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      *(undefined1 *)(param_2 + 6) = 1;
      iVar2 = FUN_0c0faac4(param_2);
      if (iVar2 < 0) goto LAB_0c0fad30;
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) goto LAB_0c0fad2c;
      param_1 = param_2[1];
    } while (param_1 != 0);
    FUN_0c124180(0x2cb259d8,0xbc);
LAB_0c0fad2c:
    iVar2 = -0x28;
LAB_0c0fad30:
    *(undefined1 *)(param_2 + 6) = uVar1;
    return iVar2;
  }
  FUN_0c124180(0x2cb259d8,0x9b,0);
  puVar3 = *(undefined4 **)(&stack0xffffffe0 + param_4);
  if ((puVar3 != (undefined4 *)0x0) && (unaff_r4 = puVar3, (char *)*puVar3 != (char *)0x0)) {
    if (*(char *)*puVar3 != '/') {
      iVar4 = NMkh(0x2cb4ac94);
      iVar2 = 0x2cb47aa8;
      if (iVar4 != 0) {
        iVar2 = iVar4;
      }
      iVar2 = FUN_0c12a874(puVar3 + 5,0x2cb5c644,iVar2,*puVar3);
      if (iVar2 < 0) {
        return -0xc;
      }
      *puVar3 = puVar3[5];
    }
    iVar2 = FUN_0c0faac4(puVar3);
    if (-1 < iVar2) {
      iVar4 = puVar3[1];
      if (iVar4 == 0) {
        FUN_0c124180(0x2cb259d8,0x1f8);
        return -0xc;
      }
      if ((*(char *)(puVar3 + 6) == '\0') && ((*(ushort *)(iVar4 + 0xe) & 0xf) == 8))
      goto LAB_0c0fada8;
    }
    return iVar2;
  }
  iVar4 = 0;
  FUN_0c124180(0x2cb259d8,0x1de,0);
LAB_0c0fada8:
  iVar2 = FUN_0c0faccc(iVar4,unaff_r4);
  return iVar2;
}


