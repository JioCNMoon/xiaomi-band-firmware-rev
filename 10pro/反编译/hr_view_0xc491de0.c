// hr_view @ 0xc491de0  (FUN_0c3a2658)

void hr_view(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_30;
  
  iVar2 = func_0x0c4c8210();
  if (iVar2 != 7) {
    return;
  }
  bVar1 = func_0x0c4c8310(param_1);
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = CONCAT22(0x16,(undefined2)uStack_38);
  switch((int)(char)bVar1) {
  case 0:
    FUN_0c4056cc(0x10);
    uStack_38 = 0x20001;
    uStack_30 = 2;
    uStack_34 = 8;
    if (bVar1 < 5) {
      (*pcRam200eb6e4)(auStack_3c);
    }
    func_0x0c44fe2c();
    goto LAB_0c491e2e;
  case 1:
    uStack_38 = 0x100002;
    if (bVar1 < 5) {
      func_0x0c44f65c(0x16);
      (*pcRam200eb6e4)(auStack_3c);
    }
    goto LAB_0c491e2e;
  case 2:
    uStack_38 = 0x10001;
    uStack_30 = 0x16;
    break;
  case 3:
    uStack_38 = 0x160029;
    break;
  case 4:
    uStack_38 = 0x160040;
    goto joined_r0x0c491ea4;
  default:
joined_r0x0c491ea4:
    if (4 < bVar1) goto LAB_0c491e2e;
    goto LAB_0c491e26;
  }
  if (bVar1 < 5) {
LAB_0c491e26:
    (*pcRam200eb6e4)(auStack_3c);
  }
LAB_0c491e2e:
  func_0x0c130d20(6,0x2cbaa490,0x2cba8be0,0x2cd247fc,(int)(char)bVar1);
  return;
}


