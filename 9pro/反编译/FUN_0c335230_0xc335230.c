//  @ 0xc335230  (thumb)

void FUN_0c335230(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  
  if (param_1 == 0) goto LAB_0c3352f0;
  puVar2 = (undefined4 *)FUN_0c3350c8(param_3,0);
  if (puVar2 == (undefined4 *)0x0) {
    iVar6 = *piRam200d5350;
    puVar2 = (undefined4 *)func_0x0c30e73e(0x28);
    func_0x0c30e788(iVar6,puVar2);
  }
  if (-1 < (int)(puVar2[8] << 0x1e)) {
    uVar4 = 0x4002;
    if ((puVar2[8] & 0x80) != 0) {
      uVar4 = 1;
    }
    uVar4 = func_0x0c316170(param_3,uVar4);
    *puVar2 = uVar4;
    uVar4 = func_0x0c315f84(param_3);
    puVar2[3] = uVar4;
    puVar2[8] = puVar2[8] | 2;
  }
  iVar6 = *piRam200d5350;
  puVar3 = (undefined4 *)func_0x0c30e73e(0x10);
  func_0x0c30e788(iVar6 + 8,puVar3);
  *puVar3 = *(undefined4 *)(param_3 + 8);
  puVar3[1] = *(undefined4 *)(param_3 + 0xc);
  puVar3[2] = puVar2;
  uVar1 = func_0x0c469ff8(puVar2[3]);
  *(undefined1 *)((int)puVar3 + 0xe) = uVar1;
  if (*(char *)(param_3 + 0x10) == '\0') {
    bVar5 = *(byte *)(puVar3 + 3) | 8;
LAB_0c3352be:
    *(byte *)(puVar3 + 3) = bVar5;
  }
  else {
    uVar1 = pageX(0x3d,*(undefined1 *)(puVar2[3] + 0x13));
    *(undefined1 *)((int)puVar3 + 0xd) = uVar1;
    iVar6 = func_0x0c3103e8();
    if (iVar6 != 0) {
      *(undefined1 *)(param_3 + 0x10) = 3;
    }
    if (*(byte *)(param_3 + 0x10) == 3) {
      *(byte *)(puVar3 + 3) = *(byte *)(puVar3 + 3) | 0x22;
      *(undefined1 *)((int)puVar3 + 0xe) = 0x10;
    }
    else if (3 < *(byte *)(param_3 + 0x10)) {
      bVar5 = *(byte *)(puVar3 + 3) | 0x10;
      goto LAB_0c3352be;
    }
  }
  FUN_0c332644(puVar3);
LAB_0c3352f0:
  func_0x0c070790(param_3);
  return;
}


