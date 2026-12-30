// FUN_0c0f8828 @ 0xc0f8828  (thumb)

int FUN_0c0f8828(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = FUN_0c0f756c(param_1,(char)param_2[2],param_2,param_4,param_4);
  bVar1 = *(byte *)(param_2 + 2);
  do {
    if (*(byte *)(iVar2 + 9) != bVar1) goto LAB_0c0f88be;
    switch(bVar1 & 0x3f) {
    case 0:
    case 1:
    case 0x11:
      goto LAB_0c0f88d8;
    default:
      if (*param_2 == *(int *)(iVar2 + 0x10)) {
        return iVar2;
      }
      goto LAB_0c0f88be;
    case 3:
      if (param_2[1] == *(int *)(iVar2 + 0x14) && *param_2 == *(int *)(iVar2 + 0x10)) {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      break;
    case 0x13:
      uVar4 = FUN_0c4865a8(*param_2,param_2[1],*(undefined4 *)(iVar2 + 0x10),
                           *(undefined4 *)(iVar2 + 0x14));
      if (uVar4 != 0) {
        uVar4 = 1;
      }
      break;
    case 0x14:
      iVar3 = *param_2;
      iVar5 = *(int *)(iVar2 + 0x10);
      if (iVar3 == iVar5) {
        return iVar2;
      }
      if (*(int *)(iVar3 + 0xc) == *(int *)(iVar5 + 0xc)) {
        uVar4 = FUN_0c06674e(iVar3 + 0x10,iVar5 + 0x10);
        break;
      }
      goto LAB_0c0f88be;
    case 0x16:
      uVar4 = (uint)(*param_2 == *(int *)(iVar2 + 0x10));
    }
    if (uVar4 == 0) {
LAB_0c0f88d8:
      return iVar2;
    }
LAB_0c0f88be:
    if (*(int *)(iVar2 + 0xc) == 0) {
      return 0x2c64af78;
    }
    iVar2 = *(int *)(iVar2 + 0xc) * 0x18 + iVar2;
  } while( true );
}


