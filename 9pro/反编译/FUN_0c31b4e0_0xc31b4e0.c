//  @ 0xc31b4e0  (thumb)

void FUN_0c31b4e0(undefined4 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  undefined2 uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  undefined1 auStack_44 [8];
  undefined2 uStack_3c;
  undefined1 uStack_3a;
  undefined1 auStack_38 [8];
  undefined2 uStack_30;
  short sStack_2e;
  undefined1 uStack_2c;
  
  iVar11 = (int)param_1 + 0xe;
  puVar2 = (undefined4 *)openPage(iVar11);
  switch(*(undefined1 *)((int)param_1 + 0x17)) {
  case 0:
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)func_0x0c30e73e(0x14);
      func_0x0c4349f0(puVar2 + 1,iVar11,8);
      func_0x0c338af4(uRam200d4ea0);
      func_0x0c30e788(*piRam200d4eac + 0x10,puVar2);
      func_0x0c338b00(uRam200d4ea0);
      *(ushort *)((int)puVar2 + 0xe) = *(ushort *)((int)puVar2 + 0xe) | (ushort)(param_2 << 8);
    }
    *puVar2 = *param_1;
    uVar7 = 0xffff;
    break;
  case 1:
  case 3:
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    uStack_30 = *(undefined2 *)(puVar2 + 3);
    *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 1);
    puVar8 = *(uint **)(*piRam200d4eac + 0x20);
code_r0x0c31b574:
    do {
      puVar10 = puVar8;
      uVar1 = (undefined1)param_2;
      if (puVar10 == (uint *)0x0) {
        func_0x0c4349f0(auStack_38,iVar11,8);
        uStack_2c = uVar1;
        if (*(char *)((int)param_1 + 0x17) == '\x03') {
          if ((int)((uint)*(ushort *)((int)puVar2 + 0xe) << 0x1c) < 0) {
            return;
          }
          *(ushort *)((int)puVar2 + 0xe) = *(ushort *)((int)puVar2 + 0xe) | 8;
          uStack_30 = *(undefined2 *)(param_1 + 1);
          sStack_2e = 1;
        }
        else {
          func_0x0c338af4(uRam200d4ea0);
          func_0x0c46a6f2(*piRam200d4eac + 0x10,puVar2);
          func_0x0c338b00(uRam200d4ea0);
          sStack_2e = (ushort)*(byte *)(param_1 + 6) << 8;
          func_0x0c070790(puVar2 + -2);
        }
        func_0x0c322c28(0x6b,auStack_38,0xe,0);
        return;
      }
      puVar8 = (uint *)puVar10[-2];
      if ((*puVar10 & 0xff00) == 0x600) goto code_r0x0c31b606;
    } while (((*puVar10 & 0xff00) != 0xa00) ||
            (iVar3 = func_0x0c31690c(puVar10[4],iVar11), iVar3 == 0));
    if (*(char *)((int)param_1 + 0x17) == '\x03') {
      cVar6 = '\0';
    }
    else {
      cVar6 = *(char *)(param_1 + 6);
    }
    func_0x0c4349f0(auStack_44,iVar11,8);
    uStack_3c = *(undefined2 *)(param_1 + 1);
    puVar4 = auStack_44;
    uStack_3a = uVar1;
    goto code_r0x0c31b5fc;
  case 2:
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    uVar7 = *(undefined2 *)(param_1 + 1);
    break;
  default:
    goto LAB_0c31b548;
  }
  *(undefined2 *)(puVar2 + 3) = uVar7;
LAB_0c31b548:
  return;
code_r0x0c31b606:
  if (param_2 == 2) {
    uVar9 = puVar10[4];
    iVar3 = func_0x0c31690c(uVar9,iVar11);
    if (iVar3 != 0) {
      if (*(char *)(uVar9 + 8) != '\0') {
        puVar4 = (undefined1 *)func_0x0c071170(1);
        puVar10[5] = 0x8878c20;
        *puVar4 = 0;
        func_0x0c310e54(0,puVar4,0x8878c20,(char)*puVar10);
      }
      if (*(char *)((int)param_1 + 0x17) == '\x03') {
        iVar3 = func_0x0c310ad4(*puVar2);
        if ((iVar3 == 0) || (-1 < (int)((uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x24) << 0x1f))) {
          if ((*puVar10 & 0xf000000) != 0x1000000) {
            *puVar10 = *puVar10 & 0xf0ffffff | 0x1000000;
            puVar5 = (undefined4 *)func_0x0c30e73e(0x10);
            puVar5[2] = &UNK_0c3a2b55;
            uVar7 = *(undefined2 *)(param_1 + 1);
            *puVar5 = 0x10000;
            *(undefined2 *)(puVar5 + 3) = uVar7;
            *(undefined1 *)((int)puVar5 + 0xe) = 1;
            *(undefined1 *)(puVar5 + 1) = 1;
            func_0x0c310404();
          }
          goto code_r0x0c31b574;
        }
        func_0x0c322b28(puVar2,0);
        cVar6 = '\0';
      }
      else {
        cVar6 = *(char *)(param_1 + 6);
        if (cVar6 == '\0') {
          cVar6 = '\x05';
        }
      }
      puVar4 = (undefined1 *)0x0;
code_r0x0c31b5fc:
      FUN_0c31b45c(puVar10,1,puVar4,cVar6);
    }
  }
  goto code_r0x0c31b574;
}


