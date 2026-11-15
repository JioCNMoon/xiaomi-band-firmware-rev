//  @ 0xc31c89c  (thumb)

void FUN_0c31c89c(int param_1,uint param_2,uint param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  int *piVar8;
  bool bVar9;
  
  piVar5 = *(int **)*puRam200d4e88;
  do {
    piVar8 = piVar5;
    if (piVar8 == (int *)0x0) {
      return;
    }
    piVar5 = (int *)piVar8[-2];
  } while (((*piVar8 != param_1) || (*(ushort *)(piVar8 + 0x1c) != param_3)) ||
          (-1 < (char)piVar8[0x1e]));
  if ((char)piVar8[0x1e] == -0x7d) {
    if (param_2 == 0) {
      if (*(char *)((int)piVar8 + 0x7a) == '\0') {
        puVar1 = (undefined2 *)func_0x0c071170(0x44);
        func_0x0c4349c0(puVar1,0,0x44);
        func_0x0c4349f0(puVar1 + 8,param_1 + 0x10,8);
        *puVar1 = (short)piVar8[0x1d];
        uVar2 = 1;
        puVar1[1] = (short)piVar8[0x1c];
        *(undefined1 *)(piVar8 + 0x1e) = 2;
        pcVar6 = (code *)piVar8[5];
      }
      else {
        puVar1 = (undefined2 *)func_0x0c071170(0x28);
        func_0x0c4349c0(puVar1,0,0x28);
        func_0x0c4349f0(puVar1 + 0xc,param_1 + 0x10,8);
        iVar3 = 0;
        bVar4 = 0;
        while( true ) {
          iVar3 = func_0x0c31984c(iVar3,*(undefined1 *)((int)piVar8 + 0x7a));
          if (iVar3 == 0) break;
          puVar1[bVar4 + 3] = *(undefined2 *)(iVar3 + 0x74);
          *(undefined1 *)(iVar3 + 0x78) = 2;
          bVar4 = bVar4 + 1;
        }
        *(byte *)(puVar1 + 8) = bVar4;
        *puVar1 = (short)piVar8[0x1c];
        uVar2 = 0xc;
        uVar7 = (uint)*(byte *)(*piVar8 + 0x2b) << 0x1f;
        bVar9 = (int)uVar7 < 0;
        if (bVar9) {
          uVar7 = (uint)*(byte *)((int)puVar1 + 0x11);
        }
        bVar4 = (byte)uVar7;
        if (bVar9) {
          bVar4 = bVar4 | 1;
        }
        if (bVar9) {
          *(byte *)((int)puVar1 + 0x11) = bVar4;
        }
        pcVar6 = (code *)piVar8[5];
      }
      (*pcVar6)(uVar2,puVar1);
    }
    else {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f)) {
        if ((int)(param_2 << 0xf) < 0) {
          uVar7 = param_2 & 0xff;
          param_2 = 0x10002;
          if (uVar7 == 1) {
            param_2 = 0x10001;
          }
        }
        else {
          param_2 = 0x30000;
        }
      }
      FUN_0c31c0d2(param_1,piVar8,*(undefined2 *)((int)piVar8 + 0x76),
                   *(undefined1 *)((int)piVar8 + 0x79),param_2 >> 0x10,param_2 & 0xffff,3);
    }
  }
  else if (param_2 == 0) {
    *(undefined1 *)(piVar8 + 0x1e) = 5;
    func_0x0c319798(param_1,0);
  }
  else if (-1 < (int)(param_2 << 0xf)) {
    if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
      if ((param_2 & 0xff) == 0) {
        param_2 = 0;
      }
      else {
        param_2 = param_2 & 0xff | 0x700;
      }
    }
    else {
      param_2 = param_2 & 0xffff;
      if (param_2 != 0) {
        param_2 = param_2 | 0x200;
      }
    }
    FUN_0c31bea4(piVar8,param_2);
  }
  return;
}


