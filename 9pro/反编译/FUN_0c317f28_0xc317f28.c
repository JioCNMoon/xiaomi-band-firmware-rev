// FUN_0c317f28 @ 0xc317f28  (thumb)

void FUN_0c317f28(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  
  if (iRam200d4edc == 0) {
LAB_0c317f80:
    FUN_0c070790(param_2);
  }
  else {
    switch(param_1) {
    case 1:
      puVar1 = &UNK_0c39a14d;
      break;
    case 2:
      puVar1 = &UNK_0c39dc51;
      break;
    case 3:
      puVar1 = &UNK_0c39da57;
      break;
    default:
      goto LAB_0c317f80;
    case 5:
      *(undefined2 *)(param_2 + 4) = 0;
      return;
    case 6:
      puVar1 = &UNK_0c39dac1;
      break;
    case 7:
      puVar1 = &UNK_0c39de21;
    }
    FUN_0c30ef08(iRam200d4edc,puVar1,puVar1,param_2,1);
  }
  return;
}


