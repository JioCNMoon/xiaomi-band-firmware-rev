// FUN_0c3284b8 @ 0xc3284b8  (thumb)

void FUN_0c3284b8(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  
  if (iRam200d513c == 0) {
LAB_0c328538:
    FUN_0c070790(param_2);
  }
  else {
    switch(param_1) {
    case 1:
      puVar1 = &UNK_0c3aaa39;
      break;
    case 2:
      puVar1 = &UNK_0c3aad89;
      break;
    case 3:
      puVar1 = &UNK_0c3af529;
      break;
    default:
      goto LAB_0c328538;
    case 5:
      *(undefined2 *)(param_2 + 4) = 0;
      return;
    case 6:
      puVar1 = &UNK_0c3aae4d;
      break;
    case 7:
      puVar1 = &UNK_0c3af785;
      break;
    case 8:
      puVar1 = &UNK_0c3a9489;
      break;
    case 0xc:
      puVar1 = &UNK_0c3aaa71;
      break;
    case 0xd:
      puVar1 = &UNK_0c3aadd1;
      break;
    case 0xe:
      puVar1 = &UNK_0c3af57f;
    }
    FUN_0c30ef08(iRam200d513c,puVar1,puVar1,param_2,1);
  }
  return;
}


