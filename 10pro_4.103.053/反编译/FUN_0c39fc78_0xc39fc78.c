// FUN_0c39fc78 @ 0xc39fc78  (thumb)

undefined4 FUN_0c39fc78(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c39fa84(3,0x2cc0a8e4,0x2cc0a8d4,0xab,0x2cc0a958,0x2cc0a92c,0x2cd054b0,0x2cc0a918);
  }
  if ((*(uint *)(param_1 + 8) & 3) != 0) {
    switch(*(uint *)(param_1 + 8)) {
    case 1:
      FUN_0c39fa84(3,0x2cc0a998,0x2cc0a8d4,0xb0);
      return 0;
    default:
      FUN_0c39fa84(2,0x2cc0a86c,0x2cc0a8d4,0xd6);
      return 0;
    case 5:
    case 0x1d:
    case 0x3a:
    case 0x3e:
      goto LAB_0c39fcd2;
    case 0x21:
    case 0x25:
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *param_2 = *(undefined4 *)(param_1 + 0x10);
      param_2[1] = uVar2;
      break;
    case 0x29:
      uVar2 = FUN_0ca9d9fc(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      *param_2 = uVar2;
      break;
    case 0x2d:
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *param_2 = *(undefined4 *)(param_1 + 0x10);
      param_2[1] = uVar2;
      break;
    case 0x31:
      iVar1 = *(int *)(param_1 + 0x10);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      *(char *)param_2 = (char)iVar1;
      break;
    case 0x36:
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar1 = func_0x0c5975d8();
        uVar2 = FUN_0c3a05f8(iVar1 + 1,0x36);
        func_0x0c596378(uVar2,*(undefined4 *)(param_1 + 0x10));
        *param_2 = uVar2;
      }
    }
    return 1;
  }
LAB_0c39fcd2:
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  return 1;
}


