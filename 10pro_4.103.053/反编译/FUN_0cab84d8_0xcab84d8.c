// FUN_0cab84d8 @ 0xcab84d8  (thumb)

void FUN_0cab84d8(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4,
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
  
  iVar4 = FUN_0cab2c14();
  if (iVar4 == 0) {
    iVar4 = FUN_0caaf2b4(0x2cd0a840);
    if (iVar4 == 0) {
      return;
    }
    uVar6 = 0x2cd0aca4;
    goto FUN_0c1e805c;
  }
  puVar12 = *(undefined4 **)(iVar4 + 0x3c);
  piVar10 = (int *)(iVar4 + 0x3c);
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)FUN_0c914ed4(0x220);
    if (puVar12 == (undefined4 *)0x0) {
      puVar12 = *(undefined4 **)(iVar4 + 0x3c);
    }
    else {
      func_0x0cbbb510(puVar12,0,0x220);
      puVar12[2] = 0xcab7b19;
      puVar12[5] = 0xcab7a39;
      puVar12[3] = 0xcab7a2d;
      uVar6 = FUN_0c1e8090();
      puVar12[1] = uVar6;
      FUN_0caab760(puVar12);
      puVar12[0x87] = piVar10;
      *puVar12 = 0;
      *(undefined4 **)(iVar4 + 0x3c) = puVar12;
    }
  }
  FUN_0caab584(piVar10,0x12);
  if (param_2 == 0) {
    func_0x0cbbb0c0(puVar12 + 0x67,0x2ccef414);
  }
  else {
    func_0x0cbbb0c0(puVar12 + 0x67,param_2);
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
    func_0x0cbbb510((int)puVar12 + 0xfa,0,0x80);
    func_0x0cbbb388((int)puVar12 + 0xfa,param_6,param_7);
    *(char *)((int)puVar12 + 0x17a) = param_7;
  }
  *(undefined1 *)(puVar12 + 0x3e) = 0;
  iVar5 = FUN_0caab688(piVar10);
  iVar9 = *(int *)(iVar4 + 0x3c);
  pcVar11 = *(code **)(iVar9 + 0x218);
  if (iVar5 == 0) {
    if (pcVar11 != (code *)0x0) {
      uVar8 = 1;
LAB_0cab856a:
      *(undefined1 *)(iVar9 + 0x1c4) = uVar8;
      uVar6 = FUN_0caab7bc(piVar10);
      (*pcVar11)(uVar6,iVar9 + 0x1c4);
    }
  }
  else if (pcVar11 != (code *)0x0) {
    uVar8 = 2;
    goto LAB_0cab856a;
  }
  FUN_0caab76c(puVar12,15000);
  puVar7 = (undefined1 *)FUN_0caab264();
  if (puVar7 != (undefined1 *)0x0) {
    *puVar7 = *(undefined1 *)((int)puVar12 + 0xf9);
    *(undefined4 *)(puVar7 + 4) = 0;
    iVar4 = FUN_0c1e722c(auStack_48,0x1f);
    if (iVar4 != 0) {
      func_0x0cbbb0c0(auStack_48,0x2cc55624);
    }
    func_0x0cbbb0c0(*(undefined4 *)(puVar7 + 8),auStack_48);
    *(undefined2 *)(puVar7 + 0xe) = uRam200cebe0;
    puVar7[0xc] = 1;
    FUN_0caaac50(param_1,0x11,0xb,puVar7);
    FUN_0caab294(puVar7);
    FUN_0caab5e0(piVar10,1);
    return;
  }
  *(undefined1 *)(puVar12 + 0x72) = 8;
  iVar5 = *(int *)(iVar4 + 0x3c);
  pcVar11 = *(code **)(iVar5 + 0x218);
  if (pcVar11 != (code *)0x0) {
    *(undefined1 *)(iVar5 + 0x1c4) = 4;
    uVar6 = FUN_0caab7bc(piVar10);
    (*pcVar11)(uVar6,iVar5 + 0x1c4);
  }
  FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0x50));
  bVar1 = *(byte *)(iVar4 + 0x54);
  FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0x50));
  if ((bVar1 & 0xf0) == 0) {
    return;
  }
  piVar2 = (int *)(iVar4 + 0x40);
  if ((bVar1 & 0xf0) == 0x10) {
    piVar2 = piVar10;
  }
  FUN_0c1e7488(*(undefined4 *)(*piVar2 + 0x10));
  FUN_0c1e80b8(*(undefined4 *)(iVar4 + 0x50));
  bVar1 = *(byte *)(iVar4 + 0x54);
  FUN_0c1e80ec(*(undefined4 *)(iVar4 + 0x50));
  if ((bVar1 & 0xf0) != 0) {
    piVar2 = (int *)(iVar4 + 0x40);
    if ((bVar1 & 0xf0) == 0x10) {
      piVar2 = piVar10;
    }
    puVar12 = (undefined4 *)*piVar2;
    FUN_0c1e80b8(puVar12[1]);
    uVar6 = *puVar12;
    *puVar12 = 0;
    FUN_0c1e80ec(puVar12[1]);
    if (puVar12[3] == 0) {
      uVar3 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar3) {
        uVar6 = 0x2cd05ca4;
        goto FUN_0c1e805c;
      }
    }
    else {
      uVar3 = FUN_0caaf2b4(0x2cd05c38);
      if (2 < uVar3) {
        (*(code *)puVar12[3])(uVar6);
        (*(code *)puVar12[3])(0);
        uVar6 = 0x2cd05c7c;
FUN_0c1e805c:
        FUN_0ca4ef74(6,uVar6);
        return;
      }
    }
  }
  return;
}


