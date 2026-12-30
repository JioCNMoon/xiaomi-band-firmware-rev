// FUN_0c270eec @ 0xc270eec  (thumb)

void FUN_0c270eec(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  if ((param_2 != 0) && (iVar2 = *(int *)(param_2 + 8), iVar2 != 0)) {
    puVar1 = param_1 + 0x4c;
    switch(*param_1) {
    case 4:
      FUN_0c270c9a(iVar2 + 0x4d0,puVar1);
      break;
    case 5:
      FUN_0c27c260(puVar1,*(undefined1 *)(iVar2 + 0x198));
      *(undefined4 *)(param_1 + 0x58) = 2;
      *(int *)(param_1 + 0x50) = iVar2 + 0x198;
      *(int *)(param_1 + 0x54) = iVar2 + 0x19a;
      FUN_0c27c238(puVar1,*(undefined4 *)(iVar2 + 0x264));
      param_1[0x4e] = 3;
      break;
    case 6:
      FUN_0c270c70(iVar2,puVar1);
      break;
    case 7:
    case 8:
      FUN_0c270d70(iVar2 + 0x400,puVar1);
      break;
    case 9:
      FUN_0c270d70(iVar2 + 0x540,puVar1);
      break;
    case 10:
      FUN_0c270d70(iVar2 + 0x610,puVar1);
      break;
    case 0xb:
      FUN_0c270d70(iVar2 + 0x6e0,puVar1);
      break;
    case 0xc:
      FUN_0c270c70(iVar2 + 0x268,puVar1);
    }
  }
  return;
}


