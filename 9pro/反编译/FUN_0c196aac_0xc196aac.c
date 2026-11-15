//  @ 0xc196aac  (thumb)

void FUN_0c196aac(int param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  code *pcVar4;
  undefined *puVar5;
  byte abStack_78 [10];
  undefined2 uStack_6e;
  undefined1 uStack_68;
  
  bVar2 = bRam200a1a95;
  if (*param_2 != '\x01') {
    if (*param_2 != '\a') {
      return;
    }
    if (cRam200be42b != '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    if (bRam200a1a95 != 1) {
      return;
    }
    if (cRam200a1a94 != '\x03') {
      return;
    }
    if (*(char *)(param_1 + 0x55) != '\0') {
      return;
    }
    func_0x0c4349c0(abStack_78,0,0x60);
    uStack_6e = 0x109;
    abStack_78[0] = bVar2;
    uStack_68 = 2;
    on_language_changed(param_1,abStack_78);
    return;
  }
  bVar1 = param_2[0xb];
  if (bRam200a1a95 == 5) {
    switch(bVar1) {
    case 0:
    case 3:
    case 4:
      func_0x0c06b0e8(6,0x2c673e35,0x2c670e35,0x2c6730f8);
      puVar5 = &UNK_0c215d2d;
      break;
    case 1:
      func_0x0c06b0e8(6,0x2c673e46,0x2c670e35,0x2c6730f8);
      puVar5 = &UNK_0c2166fd;
      break;
    case 2:
      func_0x0c06b0e8(6,0x2c673e57,0x2c670e35,0x2c6730f8);
      puVar5 = &UNK_0c216469;
      break;
    default:
      goto LAB_0c196ae8;
    }
  }
  else {
    if (bRam200a1a95 == bVar1) goto LAB_0c196ae8;
    if ((bVar1 & 0xfd) != 0) {
      func_0x0c06b0e8(4,0x2c673e85,0x2c670e35,0x2c6730f8,bRam200a1a95,bVar1);
      goto LAB_0c196ae8;
    }
    func_0x0c4349f0(abStack_78,param_2,0x60);
    uStack_6e = CONCAT11(uStack_6e._1_1_,9);
    uStack_68 = 4;
    func_0x0c06b0e8(6,0x2c673e68,0x2c670e35,0x2c6730f8,bVar2);
    pcVar4 = *(code **)(param_1 + 0x14);
    iVar3 = (int)*(uint *)(param_1 + 0x18) >> 1;
    if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
      pcVar4 = *(code **)(pcVar4 + *(int *)(param_1 + iVar3));
    }
    (*pcVar4)(iVar3 + param_1,abStack_78);
    puVar5 = &UNK_0c216469;
    if (param_2[0xb] != '\x02') {
      puVar5 = &UNK_0c215d2d;
    }
  }
  *(undefined **)(param_1 + 0x14) = puVar5;
  *(undefined4 *)(param_1 + 0x18) = 0;
LAB_0c196ae8:
  pcVar4 = *(code **)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18) >> 1;
  if (*(int *)(param_1 + 0x18) << 0x1f < 0) {
    pcVar4 = *(code **)(pcVar4 + *(int *)(param_1 + iVar3));
  }
  (*pcVar4)(param_1 + iVar3,param_2);
  return;
}


