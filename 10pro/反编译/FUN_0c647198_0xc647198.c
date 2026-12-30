// FUN_0c647198 @ 0xc647198  (thumb)

undefined4 FUN_0c647198(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_20 = uRam2cd4a20c;
  uStack_1c = (undefined2)uRam2cd4a210;
  uRam201264c8 = (undefined2)param_1;
  FUN_0c64a390(param_1,&uStack_20);
  iVar1 = FUN_0c2e8f28(&uStack_20);
  if (iVar1 == 0) {
    FUN_0c2e9048(0x201264be,&uStack_20);
  }
  switch(*param_2) {
  case 1:
    FUN_0c646b68(0x1b,param_2);
    break;
  case 2:
    FUN_0c646b68(0x1c,param_2);
    break;
  case 3:
    FUN_0c646b68(0x1d,param_2);
    break;
  case 4:
    FUN_0c646b68(0x1e,param_2);
    break;
  case 5:
    FUN_0c646b68(0x1f,param_2);
    break;
  case 6:
    FUN_0c646b68(0x20,param_2);
    break;
  case 7:
    FUN_0c64ab74(param_1,(int)(char)param_2[4]);
    FUN_0c646b68(0x21,param_2);
    FUN_0c649390(1,1,param_2 + 4);
    if (iRam201264c4 << 0x15 < 0) {
      FUN_0c65132c(param_1,1);
    }
    break;
  case 8:
    FUN_0c646b68(0x22,param_2);
    break;
  case 9:
    FUN_0c646b68(0x23,param_2);
    break;
  case 0xb:
    FUN_0c646b68(0x24,param_2);
    break;
  case 0xc:
    FUN_0c64ab74(param_1,(int)(char)param_2[4]);
    FUN_0c646b68(0x27,param_2);
    FUN_0c649390(1,0,param_2 + 4);
    if (iRam201264c4 << 0x15 < 0) {
      FUN_0c65132c(param_1,0);
    }
    break;
  case 0xd:
    FUN_0c646b68(0x25,param_2);
    break;
  case 0xe:
    FUN_0c646b68(0x26,param_2);
    break;
  case 0xf:
    FUN_0c646b68(0x1a,param_2);
  }
  return 0;
}


