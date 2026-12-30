// FUN_0c71d504 @ 0xc71d504  (thumb)

void FUN_0c71d504(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
                 undefined2 param_5,int param_6,char param_7,undefined4 param_8)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  int iVar9;
  int *piVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined1 auStack_48 [36];
  
  iVar4 = FUN_0c717e94();
  if (iVar4 == 0) {
    iVar4 = FUN_0c714708(0x2cc254bc);
    if (iVar4 == 0) {
      return;
    }
    uVar6 = 0x2cc25920;
    goto FUN_0c6427d0;
  }
  puVar12 = *(undefined4 **)(iVar4 + 0x3c);
  piVar10 = (int *)(iVar4 + 0x3c);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)hidd_receive_report_cb(0x220);
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = *(undefined4 **)(iVar4 + 0x3c);
    }
    else {
      func_0x0c4c8980(puVar12,0,0x220);
      puVar12[2] = &UNK_0c7dcb45;
      puVar12[5] = &UNK_0c7dca65;
      puVar12[3] = &UNK_0c7dca59;
      uVar6 = FUN_0c642800();
      puVar12[1] = uVar6;
      FUN_0c710f34(puVar12);
      puVar12[0x87] = piVar10;
      *puVar12 = 0;
      *(undefined4 **)(iVar4 + 0x3c) = puVar12;
    }
  }
  FUN_0c710d6c(piVar10,0x12);
  if (param_2 == 0) {
    func_0x0c4c7f10(puVar12 + 0x67,0x2cb31d9c);
  }
  else {
    func_0x0c4c7f10(puVar12 + 0x67,param_2);
  }
  *(undefined1 *)((int)puVar12 + 0x1bb) = param_3;
  puVar12[0x6f] = param_4;
  *(undefined2 *)(puVar12 + 0x70) = param_5;
  puVar12[0x86] = param_8;
  if ((param_6 == 0) || (param_7 < '\x01')) {
    *(undefined1 *)((int)puVar12 + 0xf9) = 0;
  }
  else {
    *(undefined1 *)((int)puVar12 + 0xf9) = 1;
    func_0x0c4c8980((int)puVar12 + 0xfa,0,0x80);
    func_0x0c4c8db0((int)puVar12 + 0xfa,param_6,param_7);
    *(char *)((int)puVar12 + 0x17a) = param_7;
  }
  *(undefined1 *)(puVar12 + 0x3e) = 0;
  iVar5 = FUN_0c710e70(piVar10);
  iVar9 = *(int *)(iVar4 + 0x3c);
  pcVar11 = *(code **)(iVar9 + 0x218);
  if (iVar5 == 0) {
    if (pcVar11 != (code *)0x0) {
      uVar8 = 1;
LAB_0c71d596:
      *(undefined1 *)(iVar9 + 0x1c4) = uVar8;
      uVar6 = FUN_0c710f90(piVar10);
      (*pcVar11)(uVar6,iVar9 + 0x1c4);
    }
  }
  else if (pcVar11 != (code *)0x0) {
    uVar8 = 2;
    goto LAB_0c71d596;
  }
  FUN_0c710f40(puVar12,15000);
  puVar7 = (undefined1 *)ALWAYS();
  if (puVar7 != (undefined1 *)0x0) {
    *puVar7 = *(undefined1 *)((int)puVar12 + 0xf9);
    *(undefined4 *)(puVar7 + 4) = 0;
    iVar4 = FUN_0c641c84(auStack_48,0x1f);
    if (iVar4 != 0) {
      func_0x0c4c7f10(auStack_48,0x2cb85508);
    }
    func_0x0c4c7f10(*(undefined4 *)(puVar7 + 8),auStack_48);
    *(undefined2 *)(puVar7 + 0xe) = uRam200defe0;
    puVar7[0xc] = 1;
    FUN_0c710448(param_1,0x11,0xb,puVar7);
    FUN_0c710a7c(puVar7);
    FUN_0c710dc8(piVar10,1);
    return;
  }
  *(undefined1 *)(puVar12 + 0x72) = 8;
  iVar5 = *(int *)(iVar4 + 0x3c);
  pcVar11 = *(code **)(iVar5 + 0x218);
  if (pcVar11 != (code *)0x0) {
    *(undefined1 *)(iVar5 + 0x1c4) = 4;
    uVar6 = FUN_0c710f90(piVar10);
    (*pcVar11)(uVar6,iVar5 + 0x1c4);
  }
  FUN_0c642828(*(undefined4 *)(iVar4 + 0x50));
  bVar1 = *(byte *)(iVar4 + 0x54);
  FUN_0c642850(*(undefined4 *)(iVar4 + 0x50));
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  piVar2 = (int *)(iVar4 + 0x40);
  if ((bVar1 & 0xf0) == 0x10) {
    piVar2 = piVar10;
  }
  FUN_0c641e9c(*(undefined4 *)(*piVar2 + 0x10));
  FUN_0c642828(*(undefined4 *)(iVar4 + 0x50));
  bVar1 = *(byte *)(iVar4 + 0x54);
  FUN_0c642850(*(undefined4 *)(iVar4 + 0x50));
  if ((bVar1 & 0xf0) != 0) {
    piVar2 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar2 = piVar10;
    }
    puVar12 = (undefined4 *)*piVar2;
    FUN_0c642828(puVar12[1]);
    uVar6 = *puVar12;
    *puVar12 = 0;
    FUN_0c642850(puVar12[1]);
    if (puVar12[3] == 0) {
      uVar3 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar3) {
        uVar6 = 0x2cc20a98;
        goto FUN_0c6427d0;
      }
    }
    else {
      uVar3 = FUN_0c714708(0x2cc20a2c);
      if (2 < uVar3) {
        (*(code *)puVar12[3])(uVar6);
        (*(code *)puVar12[3])(0);
        uVar6 = 0x2cc20a70;
FUN_0c6427d0:
        FUN_0c130cf8(6,uVar6);
        return;
      }
    }
  }
  return;
}


