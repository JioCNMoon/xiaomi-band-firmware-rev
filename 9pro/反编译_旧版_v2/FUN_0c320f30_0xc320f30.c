// FUN_0c320f30 @ 0xc320f30  (thumb)

void FUN_0c320f30(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  
  puVar11 = (uint *)param_3[4];
  for (puVar9 = *(uint **)(*piRam200d4eac + 0x20); puVar9 != (uint *)0x0;
      puVar9 = (uint *)puVar9[-2]) {
    if ((*puVar9 & 0xff00) == 0x500) {
      if ((code *)param_3[6] != (code *)0x0) {
        (*(code *)param_3[6])(param_3[1],0xc,0);
      }
      func_0x0c070790(puVar11);
      func_0x0c070790(param_3 + -2);
      return;
    }
  }
  func_0x0c30e788(*piRam200d4eac + 0x20,param_3);
  uVar10 = *puVar11;
  if ((int)(uVar10 << 0x1e) < 0) {
    uVar10 = uVar10 & 0xffffefff;
LAB_0c320f84:
    *puVar11 = uVar10;
  }
  else if (-1 < (int)(uVar10 << 0x1f)) {
    uVar10 = uVar10 | 1;
    goto LAB_0c320f84;
  }
  if ((int)(*puVar11 << 0x13) < 0) {
    *puVar11 = *puVar11 & 0xffffdfff;
  }
  if ((int)(*puVar11 << 0x1e) < 0) {
    puVar9 = (uint *)param_3[4];
    func_0x0c310c34(1,1,2,0);
    if ((*puVar9 & 1) == 0) {
      piVar2 = (int *)func_0x0c071170(4);
      *piVar2 = (int)param_3;
      uVar10 = func_0x0c4288ec(piRam200d4eac,(uint)*(byte *)((int)puVar9 + 0xe) * 0x500,0,
                               &UNK_0c3a2e55,piVar2,1);
      param_3[7] = uVar10;
    }
  }
  if (-1 < (int)(*puVar11 << 0x1f)) goto LAB_0c321164;
  puVar9 = (uint *)param_3[4];
  puVar3 = (undefined4 *)func_0x0c071170(0x18);
  puVar3[1] = param_3;
  *(undefined1 *)((int)puVar3 + 0xf) = *(undefined1 *)((int)puVar9 + 0xe);
  *(undefined1 *)(puVar3 + 4) = *(undefined1 *)((int)puVar9 + 0xf);
  if ((int)(*puVar9 << 0x13) < 0) {
    *(undefined1 *)((int)puVar3 + 0x11) = 0;
    *(short *)(puVar3 + 2) = (short)puVar9[4];
    *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)((int)puVar9 + 0x12);
    uVar10 = *param_3 & 0xf0ffffff | 0x8000000;
  }
  else {
    *(undefined1 *)((int)puVar3 + 0x11) = 2;
    uVar10 = *param_3 & 0xf0ffffff | 0x3000000;
  }
  *param_3 = uVar10;
  if ((*puVar9 & 0x10) == 0) {
    uVar8 = 0x33;
  }
  else {
    uVar8 = 0;
  }
  *(undefined1 *)(puVar3 + 3) = uVar8;
  *(undefined1 *)((int)puVar3 + 0xd) = 0x8b;
  *(undefined1 *)((int)puVar3 + 0xe) = 0x9e;
  if ((int)(*puVar9 << 0x1a) < 0) {
    *(byte *)((int)puVar3 + 0x11) = *(byte *)((int)puVar3 + 0x11) | 0x80;
    *(char *)((int)puVar3 + 0x12) = (char)puVar9[1];
    *(char *)((int)puVar3 + 0x13) = (char)(puVar9[1] >> 8);
    *(char *)(puVar3 + 5) = (char)*(undefined2 *)((int)puVar9 + 6);
    if ((puVar9[1] & 0x1f00) == 0) {
      *(undefined1 *)((int)puVar3 + 0x16) = 0;
      uVar8 = 0;
    }
    else {
      *(undefined1 *)((int)puVar3 + 0x16) = 0x1f;
      if ((puVar9[1] & 0xfc) == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0xfc;
      }
    }
    *(undefined1 *)((int)puVar3 + 0x15) = uVar8;
    *(char *)((int)puVar3 + 0x17) = (char)*(undefined2 *)((int)puVar9 + 6);
    *(byte *)((int)puVar3 + 0x16) = (byte)(puVar9[1] >> 8) & 0xe0 | *(byte *)((int)puVar3 + 0x16);
  }
  else if ((int)(*puVar9 << 0x19) < 0) {
    func_0x0c4349f0((int)puVar3 + 0x12,puVar9 + 2,6);
    *(byte *)((int)puVar3 + 0x11) = *(byte *)((int)puVar3 + 0x11) | 0x40;
  }
  *puVar3 = &UNK_0c3a2c71;
  uVar10 = func_0x0c3103bc(&UNK_0c3a2c71,puVar3[1],0);
  bVar1 = *(byte *)((int)puVar3 + 0x11);
  if ((bVar1 & 0xc0) != 0) {
    puVar4 = (undefined1 *)func_0x0c071170(9);
    *puVar4 = 1;
    if ((bVar1 & 0x80) != 0) {
      puVar4[1] = 1;
      func_0x0c4349f0(puVar4 + 2,(int)puVar3 + 0x12,6);
      iVar5 = func_0x0c310f98(uVar10,0x8914c05);
      uVar6 = func_0x0c310428(puVar4);
      *(undefined4 *)(iVar5 + 4) = uVar6;
    }
    if ((bVar1 & 0x40) != 0) {
      puVar4[1] = 2;
      func_0x0c4349f0(puVar4 + 2,(int)puVar3 + 0x12,6);
      iVar5 = func_0x0c310f98(uVar10,0x8914c05);
      uVar6 = func_0x0c310428(puVar4);
      *(undefined4 *)(iVar5 + 4) = uVar6;
    }
    func_0x0c070790(puVar4);
  }
  switch(bVar1 & 0xf) {
  case 0:
    iVar5 = func_0x0c071170(10);
    func_0x0c4349f0(iVar5,puVar3 + 2,10);
    uVar6 = 0x89b8403;
    break;
  case 1:
    uVar6 = 0x8820404;
    goto code_r0x0c321178;
  case 2:
    iVar5 = func_0x0c071170(5);
    func_0x0c4349f0(iVar5,puVar3 + 3,3);
    *(undefined1 *)(iVar5 + 3) = *(undefined1 *)((int)puVar3 + 0xf);
    *(undefined1 *)(iVar5 + 4) = *(undefined1 *)(puVar3 + 4);
    func_0x0c310f98(uVar10,0x8820404);
    uVar6 = 0x801b0401;
    break;
  case 3:
    uVar6 = 0x8820402;
code_r0x0c321178:
    func_0x0c310f98(uVar10,uVar6);
  default:
    goto LAB_0c321156;
  }
  iVar7 = func_0x0c310f98(uVar10,uVar6);
  *(int *)(iVar7 + 4) = iVar5;
LAB_0c321156:
  func_0x0c070790(puVar3);
  func_0x0c310398(uVar10);
  param_3[3] = uVar10;
LAB_0c321164:
  if ((*puVar11 & 3) == 0) {
    FUN_0c320e48();
  }
  return;
}


