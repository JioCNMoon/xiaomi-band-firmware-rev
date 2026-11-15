//  @ 0xc3c7f18  (thumb)

void FUN_0c3c7f18(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c1c098c(0x2c6ed168);
  if (iVar2 != 1) {
    return;
  }
  iVar2 = *(int *)(param_2 + 4);
  switch(*(undefined1 *)(param_2 + 8)) {
  case 0x2c:
    iVar5 = func_0x0c1baf34(iVar2,0);
    if (iVar5 == 1) {
      func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x24),7,0);
      uVar3 = 8;
    }
    else {
      func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x24),8,0);
      uVar3 = 7;
    }
    func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x28),uVar3,0);
    break;
  default:
    bVar1 = 0;
    goto code_r0x0c3c7f4a;
  case 0x37:
    *(undefined4 *)(iVar2 + 0x54) = 0;
    break;
  case 0x38:
    uStack_1c = 0;
    if (*(int *)(param_2 + 0x10) != 0) {
      func_0x0c1b9f92(*(int *)(param_2 + 0x10),&uStack_1c);
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + (int)uStack_1c._2_2_;
      iVar5 = *(int *)(param_2 + 4);
      iVar2 = *(int *)(iVar5 + 0x54) / 0x32;
      if (iVar2 != 0) {
        uVar4 = *(int *)(iVar5 + 0x48) * iVar2;
        if (((int)uVar4 < 1) || (uVar4 <= *(uint *)(iVar5 + 0x3c))) {
          iVar2 = *(uint *)(iVar5 + 0x3c) - uVar4;
        }
        else {
          iVar2 = *(int *)(iVar5 + 0x40);
        }
        FUN_0c3c6de4(iVar5,iVar2);
        func_0x0c210018();
        *(undefined4 *)(iVar5 + 0x54) = 0;
      }
    }
    break;
  case 0x39:
    break;
  case 0x3a:
    *(undefined1 *)(*(int *)(param_2 + 0x10) + 4) = 2;
    break;
  case 0x3b:
    bVar1 = 1;
    **(undefined1 **)(param_2 + 0x10) = 1;
    goto code_r0x0c3c7f4a;
  }
  bVar1 = 1;
code_r0x0c3c7f4a:
  *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfe | bVar1;
  return;
}


