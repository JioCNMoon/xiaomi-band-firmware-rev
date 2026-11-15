//  @ 0xc11ee84  (thumb)

undefined4 FUN_0c11ee84(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  
  iVar2 = iRam200bcd7c;
  if (iRam200bcd7c == 0) {
    return 0xff;
  }
  uVar3 = *(undefined4 *)(iRam200bcd7c + 0x38);
  switch(param_1) {
  case 0x8002:
    cVar5 = *(char *)(iRam200bcd7c + 0x10);
    *(undefined1 *)(iRam200bcd7c + 9) = 1;
    if (cVar5 != '\0') {
      cVar5 = '\x01';
      *(undefined1 *)(iVar2 + 0x10) = 0;
    }
    uVar4 = 2;
    break;
  case 0x8003:
    cVar5 = *(char *)(iRam200bcd7c + 0x10);
    if (cVar5 != '\0') {
      cVar5 = '\x01';
      *(undefined1 *)(iRam200bcd7c + 0x10) = 0;
    }
    func_0x0c480120(uVar3,0);
    func_0x0c06e82c(10000);
    uVar4 = 1;
    uVar3 = *(undefined4 *)(iRam200bcd7c + 0x38);
    break;
  case 0x8004:
    cVar5 = *(char *)(iRam200bcd7c + 0x10);
    if (cVar5 != '\0') {
      cVar5 = '\x01';
      *(undefined1 *)(iRam200bcd7c + 0x10) = 0;
    }
    func_0x0c480120(uVar3,3);
    uVar3 = 20000;
    goto code_r0x0c11ef04;
  case 0x8005:
    uVar4 = 0;
    goto code_r0x0c11ef42;
  case 0x8006:
    uVar4 = 1;
code_r0x0c11ef42:
    func_0x0c480120(uVar3,uVar4);
    func_0x0c06e82c(100000);
    return 0;
  default:
    *(undefined1 *)(iRam200bcd7c + 0x10) = 0;
    func_0x0c480120(uVar3,1);
    func_0x0c480120(*(undefined4 *)(iRam200bcd7c + 0x38),0);
    func_0x0c06e82c(20000);
    func_0x0c480120(*(undefined4 *)(iRam200bcd7c + 0x38),1);
    goto code_r0x0c11eece;
  }
  func_0x0c480120(uVar3,uVar4);
  uVar3 = 100000;
code_r0x0c11ef04:
  func_0x0c06e82c(uVar3);
  if (cVar5 != '\0') {
code_r0x0c11eece:
    puVar1 = (undefined4 *)(iRam200bcd7c + 0x44);
    *(undefined1 *)(iRam200bcd7c + 0x10) = 1;
    func_0x0c480384(*puVar1);
  }
  return 0;
}


