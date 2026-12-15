// FUN_0c632a18 @ 0xc632a18  (thumb)

void FUN_0c632a18(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar4 = FUN_0c62edec();
  if (iVar4 != 5) {
    FUN_0ca4ef40(4,0,0x2cc4fef0,0x2cc4e0d8,0x2cdc825c);
    return;
  }
  if (puRam20106728 != (undefined1 *)0x0) {
    pcVar5 = (char *)func_0x0c595db0(param_2);
    if (pcVar5 == (char *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc4ff30,0x2cc4e0d8,0x2cdc825c);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4ff50,0x2cc4e0d8,0x2cdc825c,*(undefined4 *)pcVar5);
      cVar2 = *pcVar5;
      if (puRam20106728 == (undefined1 *)0x0) {
        uVar6 = 3;
        uVar8 = 0x2cdc8248;
        goto LAB_0c632ac2;
      }
      FUN_0ca4ef40(6,0,0x2cc4ff6c,0x2cc4e0d8,0x2cdc8248,puRam20106728[0x14],cVar2);
      puVar3 = puRam20106728;
      if (puRam20106728[0x14] == '\0') {
        puVar1 = (undefined4 *)(puRam20106728 + 8);
        puRam20106728[0xc] = cVar2;
        if (cVar2 == '\0') {
          func_0x0c5963e8(*puVar1,0x2cc4ffac);
        }
        else {
          func_0x0c5963e8(*puVar1,0x2cc4ff88);
        }
        iVar4 = *(int *)(puRam20106728 + 4);
        uVar7 = (uint)(byte)puRam20106728[0xc];
        if ((uint)(byte)puRam20106728[0xc] < *(uint *)(iVar4 + 0x34)) {
          uVar7 = *(uint *)(iVar4 + 0x34);
        }
        *(uint *)(iVar4 + 0x3c) = uVar7;
        *(uint *)(iVar4 + 0x50) = uVar7;
        (*(code *)0x1c02b969)();
        return;
      }
      puRam20106728[1] = cVar2;
      *puVar3 = 1;
    }
    return;
  }
  uVar6 = 4;
  uVar8 = 0x2cdc825c;
LAB_0c632ac2:
  FUN_0ca4ef40(uVar6,0,0x2cc4ff10,0x2cc4e0d8,uVar8);
  return;
}


