// FUN_0c0f17b0 @ 0xc0f17b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f17b0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 auStack_9c [6];
  undefined1 auStack_96 [6];
  undefined1 uStack_90;
  undefined1 auStack_8f [31];
  uint uStack_70;
  undefined2 uStack_6c;
  undefined1 auStack_68 [68];
  
  piVar6 = piRam200a1808;
  if (*_FUN_0c0f1994 != 0) {
    for (; piVar6 != (int *)0x200a1804; piVar6 = (int *)piVar6[1]) {
      iVar3 = FUN_0c06674e(piVar6 + 2,param_2,6);
      if (iVar3 == 0) {
        if (piVar6 != (int *)0x0) {
          return;
        }
        break;
      }
    }
    func_0x0c4349c0(auStack_9c,0,0x34);
    for (iVar3 = iRam200a17ac; iVar3 != 0x200a17a8; iVar3 = *(int *)(iVar3 + 4)) {
      iVar5 = FUN_0c06674e(iVar3 + 8,param_2,6);
      if (iVar5 == 0) {
        if (iVar3 != 0) {
          if (*(char *)(iVar3 + 0x11) != '\0') {
            return;
          }
          if (*(char *)(param_2 + 9) != '\x04') {
            return;
          }
          func_0x0c4349f0(auStack_68,iVar3 + 0x13,*(undefined1 *)(iVar3 + 0x12));
          func_0x0c4349f0(auStack_68 + *(byte *)(iVar3 + 0x12),param_2 + 0xb,
                          *(undefined1 *)(param_2 + 10));
          iVar5 = FUN_0c4c9c28(iVar3 + 8,auStack_68,
                               (uint)*(byte *)(param_2 + 10) + (uint)*(byte *)(iVar3 + 0x12),
                               auStack_9c);
          if (-1 < iVar5 << 0x1e) {
            return;
          }
          func_0x0c4349f0((uint)*(byte *)(iVar3 + 0x12) + iVar3 + 0x13,param_2 + 0xb,
                          *(undefined1 *)(param_2 + 10));
          *(char *)(iVar3 + 0x12) = *(char *)(iVar3 + 0x12) + *(char *)(param_2 + 10);
          *(undefined1 *)(iVar3 + 0x11) = 1;
          cVar2 = *(char *)(param_2 + 7);
          *(char *)(iVar3 + 0x10) = cVar2;
          piVar6 = (int *)FUN_0c071170(0x3c);
          if (piVar6 == (int *)0x0) {
            FUN_0c06b0e8(3,0x2c647a01,0x2c7439c5,0x2c649e12);
          }
          else {
            func_0x0c4349c0(piVar6,0,0x3c);
            *(undefined1 *)((int)piVar6 + 0x36) = uStack_90;
            *(char *)((int)piVar6 + 0x37) = (char)uStack_70;
            *(undefined1 *)((int)piVar6 + 0x3a) = 0;
            *(undefined2 *)(piVar6 + 0xe) = uStack_6c;
            FUN_0c3413a6(piVar6 + 2,auStack_9c);
            FUN_0c3413a6(piVar6 + 4,auStack_96);
            func_0x0c4349f0((int)piVar6 + 0x17,auStack_8f,0x1f);
            piVar8 = piRam200a1808;
            *(char *)((int)piVar6 + 0x16) = cVar2;
            for (; (piVar8 != (int *)0x200a1804 && (cVar2 <= *(char *)((int)piVar8 + 0x16)));
                piVar8 = (int *)piVar8[1]) {
            }
            *piVar6 = *piVar8;
            piVar6[1] = (int)piVar8;
            *(int **)(*piVar8 + 4) = piVar6;
            *piVar8 = (int)piVar6;
          }
          *_FUN_0c0f19b0 = 1;
          uVar7 = FUN_0c3451e0(auStack_9c);
          FUN_0c06b0e8(6,0x2c647a25,0x2c7439c5,0x2c64a03d,auStack_8f,uVar7,uStack_70,uStack_6c);
          return;
        }
        break;
      }
    }
    iVar3 = FUN_0c4c9c28(param_2,param_2 + 0xb,*(undefined1 *)(param_2 + 10),auStack_9c);
    if ((iVar3 << 0x1f < 0) && ((uStack_70 & 0xff) - 0x10 < 3)) {
      puVar4 = (undefined4 *)FUN_0c071170(0x54);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_0c06b0e8(3,0x2c6479dc,0x2c7439c5,0x2c649f57);
      }
      else {
        func_0x0c4349c0(puVar4,0,0x54);
        func_0x0c4349f0(puVar4 + 2,param_2,6);
        func_0x0c4349f0((int)puVar4 + 0x13,param_2 + 0xb,*(undefined1 *)(param_2 + 10));
        *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(param_2 + 7);
        *(undefined1 *)((int)puVar4 + 0x12) = *(undefined1 *)(param_2 + 10);
        *puVar4 = puRam200a17a8;
        puVar4[1] = 0x200a17a8;
        puVar1 = (undefined4 *)((int)puRam200a17a8 + 4);
        puRam200a17a8 = puVar4;
        *puVar1 = puVar4;
      }
    }
  }
  return;
}


