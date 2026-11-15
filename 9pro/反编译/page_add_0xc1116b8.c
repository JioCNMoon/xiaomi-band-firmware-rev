// page_add @ 0xc1116b8  (thumb)

void page_add(int param_1,char *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  cVar2 = '\x05';
  puVar3 = (undefined4 *)0x200bc578;
  do {
    puVar3 = puVar3 + 1;
    if ((code *)*puVar3 != (code *)0x0) {
      (*(code *)*puVar3)(param_1,param_2);
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  if (param_1 != 0x18) {
    if (param_1 != 0x17) {
      return;
    }
    if ((*param_2 != '\0') || (cRam200bc509 == '\x01')) {
      uVar1 = 0xf9;
      goto LAB_0c1116e2;
    }
  }
  uVar1 = 0xf3;
LAB_0c1116e2:
  FUN_0c1114bc(uVar1);
  return;
}


