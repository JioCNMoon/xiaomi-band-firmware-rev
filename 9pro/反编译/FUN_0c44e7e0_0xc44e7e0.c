// FUN_0c44e7e0 @ 0xc44e7e0  (thumb)

undefined4 FUN_0c44e7e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = piRam200bbd08;
  if (*(char *)((int)piRam200bbd08 + 0x11) != '\0') {
    return 0x96f;
  }
  if (param_1 == 0) {
    iVar4 = *piRam200bbd08;
    iVar3 = piRam200bbd08[3];
    piRam200bbd08[0x2dc] = 3;
    piVar1[0x2db] = 3;
    *(undefined1 *)(piVar1 + 0x2da) = 0;
    *(undefined1 *)(piVar1 + 0x2dd) = 0;
    *(undefined1 *)((int)piVar1 + 0xb76) = 0;
    goto LAB_0c44e810;
  }
  if ((char)piRam200bbd08[0x99] == '\r') {
    iVar3 = crate_scene_list_page();
LAB_0c44e85c:
    if (iVar3 != 0) {
      return 0xff;
    }
  }
  else if ((char)piRam200bbd08[0x99] == '!') {
    iVar3 = crate_scene_list_page();
    goto LAB_0c44e85c;
  }
  iVar4 = piRam200bbd08[1];
  iVar3 = piRam200bbd08[2];
LAB_0c44e810:
  piVar1 = piRam200bbd08;
  if ((iVar4 != 0) && (iVar3 != 0)) {
    *(undefined1 *)((int)piRam200bbd08 + 0x232) = 0xc0;
    piVar1[7] = iVar4;
    piVar1[8] = iVar3;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[5] = param_2;
    piVar1[6] = param_3;
    *(undefined1 *)(piVar1 + 0x8d) = 2;
    *(undefined1 *)(piVar1 + 4) = 0;
    func_0x0c4349c0(piVar1 + 0x93,0,0x18,2,param_4);
    piVar1 = piRam200bbd08;
    *(undefined1 *)((int)piRam200bbd08 + 0x261) = 1;
    uVar2 = FUN_0c112634(piVar1,3);
    return uVar2;
  }
  return 0xff;
}


