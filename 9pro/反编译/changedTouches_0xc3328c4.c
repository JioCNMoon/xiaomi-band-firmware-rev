// changedTouches @ 0xc3328c4  (thumb)

void changedTouches(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  
  if (iRam200d5144 == 0) {
LAB_0c332924:
    func_0x0c070790(param_2);
  }
  else {
    switch(param_1) {
    case 1:
      puVar1 = &UNK_0c3b89e5;
      break;
    case 2:
      puVar1 = &UNK_0c3b89a1;
      break;
    case 3:
      puVar1 = &UNK_0c3b4325;
      break;
    default:
      goto LAB_0c332924;
    case 5:
      *(undefined2 *)(param_2 + 4) = 0;
      return;
    case 6:
      puVar1 = &UNK_0c3b437b;
      break;
    case 7:
      puVar1 = &UNK_0c3b6471;
    }
    func_0x0c30ef08(iRam200d5144,puVar1,&UNK_0c38e351,param_2,1);
  }
  return;
}


