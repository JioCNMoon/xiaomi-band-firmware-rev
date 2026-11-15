// adv_fast_interval1_min @ 0xc382074  (FUN_0c3a2658)

void adv_fast_interval1_min(int param_1,char *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  byte abStack_d8 [10];
  undefined2 uStack_ce;
  char cStack_c0;
  
  cVar3 = cRam200cc582;
  bVar2 = bRam200cc581;
  if (*param_2 != '\x01') {
    if ((((*param_2 == '\a') && (cRam2010a15f == '\0')) && (*(int *)(param_1 + 0x20) != 0)) &&
       (((bRam200cc581 == 1 && (cRam200cc582 == '\x03')) && (*(char *)(param_1 + 0x5b) == '\0')))) {
      func_0x0c4c8980(abStack_d8,0,0xc0);
      abStack_d8[0] = bVar2;
      uStack_ce = 0x109;
      cStack_c0 = cVar3;
      func_0x0c381f7c(param_1,abStack_d8);
    }
    return;
  }
  bVar1 = param_2[0xb];
  iVar4 = param_1;
  if (bRam200cc581 == 5) {
    switch(bVar1) {
    case 0:
    case 3:
    case 4:
      func_0x0c130d20(6,0x2cb751ac,0x2cb71b50,0x2cb7480c);
      *(undefined **)(param_1 + 0x18) = &UNK_0c441099;
      *(undefined4 *)(param_1 + 0x1c) = 0;
code_r0x0c382192:
      pcVar5 = (code *)&UNK_0c441099;
      goto LAB_0c38210c;
    case 1:
      func_0x0c130d20(6,0x2cb751c0,0x2cb71b50,0x2cb7480c);
      *(undefined **)(param_1 + 0x18) = &UNK_0c441f7d;
      *(undefined4 *)(param_1 + 0x1c) = 0;
code_r0x0c3821da:
      pcVar5 = (code *)&UNK_0c441f7d;
      goto LAB_0c38210c;
    case 2:
      func_0x0c130d20(6,0x2cb751d4,0x2cb71b50,0x2cb7480c);
      *(undefined **)(param_1 + 0x18) = &UNK_0c442e71;
      *(undefined4 *)(param_1 + 0x1c) = 0;
code_r0x0c3821c2:
      pcVar5 = (code *)&UNK_0c442e71;
      goto LAB_0c38210c;
    }
  }
  else if (bRam200cc581 == bVar1) {
    switch(bRam200cc581) {
    case 0:
    case 3:
    case 4:
      *(undefined **)(param_1 + 0x18) = &UNK_0c441099;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto code_r0x0c382192;
    case 1:
      *(undefined **)(param_1 + 0x18) = &UNK_0c441f7d;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto code_r0x0c3821da;
    case 2:
      *(undefined **)(param_1 + 0x18) = &UNK_0c442e71;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto code_r0x0c3821c2;
    }
  }
  else {
    if ((bVar1 & 0xfd) == 0) {
      func_0x0c4c8db0(abStack_d8,param_2,0xc0);
      uStack_ce = CONCAT11(uStack_ce._1_1_,9);
      cStack_c0 = 5;
      func_0x0c130d20(6,0x2cb751e8,0x2cb71b50,0x2cb7480c,bVar2);
      iVar6 = *(int *)(param_1 + 0x1c) >> 1;
      if (*(int *)(param_1 + 0x1c) << 0x1f < 0) {
        pcVar5 = *(code **)(*(int *)(param_1 + iVar6) + *(int *)(param_1 + 0x18));
      }
      else {
        pcVar5 = *(code **)(param_1 + 0x18);
      }
      (*pcVar5)(param_1 + iVar6,abStack_d8);
      pcVar5 = (code *)&UNK_0c441099;
      if (param_2[0xb] == '\x02') {
        pcVar5 = (code *)&UNK_0c442e71;
      }
      *(code **)(param_1 + 0x18) = pcVar5;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      goto LAB_0c38210c;
    }
    func_0x0c130d20(4,0x2cb75208,0x2cb71b50,0x2cb7480c,bRam200cc581,bVar1);
  }
  pcVar5 = *(code **)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c) >> 1;
  iVar4 = param_1 + iVar6;
  if (*(int *)(param_1 + 0x1c) << 0x1f < 0) {
    pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + iVar6));
  }
LAB_0c38210c:
  (*pcVar5)(iVar4,param_2);
  return;
}


