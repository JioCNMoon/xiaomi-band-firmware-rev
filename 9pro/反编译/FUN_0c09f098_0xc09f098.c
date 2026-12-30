// FUN_0c09f098 @ 0xc09f098  (thumb)

undefined1 FUN_0c09f098(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + 10);
  switch(uVar1) {
  case 1:
  case 2:
  case 3:
  case 7:
    uVar1 = 1;
    break;
  case 4:
    break;
  default:
    uVar1 = 0;
    break;
  case 9:
  case 10:
    uVar1 = 2;
  }
  return uVar1;
}


