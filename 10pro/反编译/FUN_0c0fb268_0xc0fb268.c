// FUN_0c0fb268 @ 0xc0fb268  (thumb)

longlong FUN_0c0fb268(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar2);
  if (-1 < iVar1 >> 0x1f) {
    iVar1 = CDh(iVar2 + 0xd0,uVar3,param_3,param_5);
    switch(iVar1) {
    case -0x54:
      iVar1 = -0xe;
      iVar4 = -1;
      break;
    default:
      iVar4 = iVar1 >> 0x1f;
      if (-1 < iVar4) {
        *(int *)(param_1 + 8) = iVar1;
        *(int *)(param_1 + 0xc) = iVar4;
      }
      break;
    case -0x3d:
      iVar1 = -0x3d;
      iVar4 = -1;
      break;
    case -0x27:
      iVar1 = -0x27;
      iVar4 = -1;
      break;
    case -0x24:
      iVar1 = -0x24;
      iVar4 = -1;
      break;
    case -0x1c:
      iVar1 = -0x1c;
      iVar4 = -1;
      break;
    case -0x1b:
      iVar1 = -0x1b;
      iVar4 = -1;
      break;
    case -0x16:
      iVar1 = -0x16;
      iVar4 = -1;
      break;
    case -0x15:
      iVar1 = -0x15;
      iVar4 = -1;
      break;
    case -0x14:
      iVar1 = -0x14;
      iVar4 = -1;
      break;
    case -0x11:
      iVar1 = -0x11;
      iVar4 = -1;
      break;
    case -0xc:
      iVar1 = -0xc;
      iVar4 = -1;
      break;
    case -9:
      iVar1 = -9;
      iVar4 = -1;
      break;
    case -5:
      iVar1 = -5;
      iVar4 = -1;
      break;
    case -2:
      iVar1 = -2;
      iVar4 = -1;
    }
    FUN_0c12697c(iVar2);
    return CONCAT44(iVar4,iVar1);
  }
  return (longlong)iVar1;
}


