// FUN_0c32f0f4 @ 0xc32f0f4  (thumb)

void FUN_0c32f0f4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    FUN_0c328a7c(param_3);
    FUN_0c070790(param_3 + -4);
    return;
  }
  FUN_0c30e976(*piRam200d513c + 0x20,param_3);
  uVar8 = (uint)*(byte *)(param_3 + 9);
  if (uVar8 - 0x11 < 2) {
    puVar3 = (undefined2 *)FUN_0c3288f8(param_3 + 0xc);
    if (puVar3 == (undefined2 *)0x0) {
      if (*(char *)(param_3 + 9) == '\x11') {
        puVar3 = (undefined2 *)FUN_0c32a98c(param_3 + 0xc,*(undefined1 *)(param_3 + 0xb));
        *(byte *)(puVar3 + 4) = *(byte *)(puVar3 + 4) | 0x20;
        *(undefined2 *)(param_3 + 4) = *puVar3;
        FUN_0c329794();
        return;
      }
    }
    else {
      cVar1 = *(char *)(puVar3 + 3);
      if (*(char *)(param_3 + 9) == '\x11') {
        *(char *)(puVar3 + 3) = cVar1 + '\x01';
      }
      else if ((cVar1 == '\0') || (*(char *)(puVar3 + 3) = cVar1 + -1, cVar1 == '\x01')) {
        *(undefined2 *)(param_3 + 4) = *puVar3;
        FUN_0c32acb4();
        return;
      }
    }
    uVar5 = 0;
    goto LAB_0c32f138;
  }
  uVar2 = *(undefined2 *)(param_3 + 4);
  puVar3 = (undefined2 *)FUN_0c32abe0(uVar2,*(undefined1 *)(param_3 + 0xb));
  if (puVar3 == (undefined2 *)0x0) {
    uVar5 = 0xc3;
  }
  else {
    if (uVar8 == 0x71) {
      iVar7 = FUN_0c3272b0(uVar2);
      iVar7 = FUN_0c335350(iVar7 + 0x20,0x100,0);
      if (iVar7 == 0x100) {
        uVar5 = 0xc5;
        goto LAB_0c32f1b8;
      }
    }
    else if (uVar8 == 0x74) {
      uVar8 = (uint)*(ushort *)(*(int *)(param_3 + 0xc) + 2);
      iVar6 = (ushort)puVar3[2] - 2;
      iVar7 = iVar6;
      if (iVar6 <= (int)uVar8) {
        iVar7 = 0x75;
      }
      uVar4 = (undefined1)iVar7;
      if ((int)uVar8 < iVar6) {
        uVar4 = *(undefined1 *)(param_3 + 0x14);
      }
      *(undefined1 *)(param_3 + 9) = uVar4;
      *(undefined2 *)(param_3 + 0x14) = 0;
    }
    uVar2 = FUN_0c3270f4(1,&UNK_0c3a71e5);
    *(undefined2 *)(param_3 + 6) = uVar2;
    FUN_0c32ecc0(param_3,puVar3);
    uVar5 = 0xc6;
  }
LAB_0c32f1b8:
  iVar7 = marginTop(param_3);
  if (iVar7 != 0) {
    return;
  }
LAB_0c32f138:
  FUN_0c32934c(param_3,puVar3,0,uVar5);
  return;
}


