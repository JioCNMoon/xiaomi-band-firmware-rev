// FUN_0c0a617c @ 0xc0a617c  (thumb)

undefined4 FUN_0c0a617c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (((iVar2 == 0) || (*param_2 == 0)) || (iVar2 != *param_2)) {
LAB_0c0a61b8:
    uVar1 = 0xffffaf00;
  }
  else {
    switch(*(undefined1 *)(iVar2 + 4)) {
    case 3:
      uVar1 = 0x58;
      break;
    case 4:
      uVar1 = 0x5c;
      break;
    case 5:
    case 6:
      uVar1 = 0x6c;
      break;
    case 7:
    case 8:
      uVar1 = 0xd8;
      break;
    default:
      goto LAB_0c0a61b8;
    }
    func_0x0c4349f0(param_1[1],param_2[1],uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


