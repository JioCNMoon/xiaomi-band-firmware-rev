//  @ 0xc33f808  (thumb)

undefined4 FUN_0c33f808(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  byte abStack_50 [2];
  ushort uStack_4e;
  ushort uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 uStack_40;
  byte bStack_3f;
  byte bStack_3e;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [6];
  byte bStack_2e;
  undefined1 auStack_2d [6];
  byte bStack_27;
  byte bStack_26;
  undefined1 uStack_25;
  
  if (param_2 == (byte *)0x0) {
    return 0xffffffff;
  }
  func_0x0c06b56e(0x200ad0dc);
  puVar3 = (undefined4 *)func_0x0c071170(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar3,0,0x10);
    cVar6 = '\b';
LAB_0c33f85a:
    bRam200d5434 = bRam200d5434 + 1 & 7;
    iVar4 = iRam200ad0d8;
    iVar9 = *(int *)(iRam200ad0d8 + 4);
    do {
      if (iVar4 == 0x200ad0d4) {
        *(byte *)(puVar3 + 2) = bRam200d5434;
        puVar2 = puRam200ad0d4;
        puVar3[3] = param_1;
        *puVar3 = puVar2;
        puVar3[1] = 0x200ad0d4;
        *(undefined4 **)((int)puRam200ad0d4 + 4) = puVar3;
        bVar1 = *(byte *)(puVar3 + 2);
        puRam200ad0d4 = puVar3;
        *param_2 = bVar1;
        iVar4 = func_0x0c3413d0(7);
        if (iVar4 != 0) {
          func_0x0c06b0e8(7,0x2c6fbe8e,bVar1);
        }
        if ((uRam200d52d4 & 0x300) != 0x300) {
          iVar4 = func_0x0c3413d0(3);
          if (iVar4 != 0) {
            func_0x0c06b0e8(3,0x2c6fbede,0x101);
          }
          func_0x0c33914e(puVar3);
          goto LAB_0c33f83a;
        }
        func_0x0c4349c0(&uStack_40,0,0x20);
        func_0x0c4349c0(abStack_50,0,0x10);
        uVar7 = (uint)param_2[4];
        if (uVar7 < 10) {
          if (uVar7 < 5) {
            if (*param_2 != 0) goto LAB_0c33f8c8;
          }
          else {
            uVar7 = uVar7 - 5 & 0xff;
          }
          if (uVar7 == 1) {
            uVar7 = *(uint *)(param_2 + 0x14);
            bVar10 = uVar7 < 7;
            if (bVar10) {
              uVar7 = 0x1d;
            }
            uStack_40 = (undefined1)uVar7;
            if (!bVar10) {
              uStack_40 = 0x15;
            }
          }
          else if (uVar7 == 2) {
            uStack_40 = 0xd2;
          }
          else if (uVar7 == 0) {
            uStack_40 = 0xd3;
          }
          else {
            uStack_40 = 0x90;
          }
        }
        else {
          uVar7 = uVar7 - 10 & 0xff;
LAB_0c33f8c8:
          if (uVar7 < 3) {
            uStack_40 = *(undefined1 *)(uVar7 + 0x2c6fc57a);
          }
          else {
            uStack_40 = 0x80;
          }
        }
        bStack_3f = 2;
        func_0x0c4349f0(auStack_2d,param_2 + 5,6);
        bStack_2e = param_2[0xb];
        if (param_2[0x12] == 0) {
          bStack_3f = bStack_3f | 0x20;
        }
        else if (param_2[0x12] == 1) {
          bStack_3f = bStack_3f | 0x10;
          func_0x0c4349f0(auStack_34,param_2 + 0xc,6);
        }
        bStack_27 = param_2[0x1a];
        bStack_3e = param_2[0x19];
        if (bStack_3e != 2) {
          if (bStack_3e == 3) {
            bStack_3e = 4;
          }
          else if (bStack_3e != 1) {
            bStack_3e = 7;
          }
        }
        uStack_3c = *(undefined4 *)(param_2 + 0x14);
        bStack_26 = param_2[0x18];
        uStack_25 = 1;
        uStack_48 = *(uint *)(param_2 + 0x20);
        uStack_4e = *(ushort *)(param_2 + 0x1c);
        iStack_44 = *(int *)(param_2 + 0x28);
        uStack_4c = *(ushort *)(param_2 + 0x24);
        uStack_38 = uStack_3c;
        if ((iRam200d4eac != 0) && (bVar1 = *param_2, bVar1 < 0xf0)) {
          uVar8 = *(undefined4 *)(param_2 + 0x2c);
          puVar3 = (undefined4 *)func_0x0c30e73e(0x10);
          *(byte *)(puVar3 + 1) = bVar1;
          *puVar3 = &UNK_0c3acc11;
          *(undefined1 *)((int)puVar3 + 5) = 1;
          uVar7 = uStack_48;
          if (uStack_48 != 0) {
            uVar7 = (uint)uStack_4e;
          }
          if (iStack_44 != 0) {
            uVar7 = uVar7 + uStack_4c;
          }
          piVar5 = (int *)func_0x0c071170(uVar7 + 0x10);
          if (piVar5 == (int *)0x0) {
            piVar5 = puVar3 + -1;
          }
          else {
            func_0x0c4349c0(piVar5,0,uVar7 + 0x10);
            puVar3[3] = piVar5;
            iVar4 = func_0x0c071170(0x20);
            *piVar5 = iVar4;
            if (iVar4 != 0) {
              func_0x0c4349f0(iVar4,&uStack_40,0x20);
              *(undefined1 *)((int)piVar5 + 0xe) = 0;
              *(short *)(piVar5 + 3) = (short)uVar8;
              *(byte *)((int)piVar5 + 0xf) = abStack_50[0] & 1;
              if (uStack_4e != 0) {
                if (uStack_48 == 0) {
                  *(byte *)((int)piVar5 + 0xf) = abStack_50[0] & 1 | 0x10;
                }
                else {
                  *(ushort *)(piVar5 + 2) = uStack_4e;
                  func_0x0c4349f0(piVar5 + 4,uStack_48);
                }
              }
              if (uStack_4c != 0) {
                if (iStack_44 == 0) {
                  *(byte *)((int)piVar5 + 0xf) = *(byte *)((int)piVar5 + 0xf) | 0x20;
                }
                else {
                  *(ushort *)((int)piVar5 + 10) = uStack_4c;
                  func_0x0c4349f0((int)piVar5 + *(ushort *)(piVar5 + 2) + 0x10,iStack_44);
                }
              }
              func_0x0c316b88(iRam200d4eac,&UNK_0c3a153d,&UNK_0c3a153d,puVar3,1);
              goto LAB_0c33f97c;
            }
            func_0x0c070790(puVar3 + -1);
          }
          func_0x0c070790(piVar5);
        }
LAB_0c33f97c:
        uVar8 = 0;
        goto LAB_0c33f97e;
      }
      if (*(byte *)(iVar4 + 8) == bRam200d5434) goto LAB_0c33facc;
      iVar4 = iVar9;
      iVar9 = *(int *)(iVar9 + 4);
    } while( true );
  }
  iVar4 = func_0x0c3413d0(3);
  if (iVar4 != 0) {
    func_0x0c06b0e8(3,0x2c6fbdf9);
  }
LAB_0c33f83a:
  uVar8 = 0xffffffff;
LAB_0c33f97e:
  func_0x0c03cc28(0x200ad0dc);
  return uVar8;
LAB_0c33facc:
  cVar6 = cVar6 + -1;
  if (cVar6 == '\0') goto code_r0x0c33fad6;
  goto LAB_0c33f85a;
code_r0x0c33fad6:
  iVar4 = func_0x0c3413d0(3);
  if (iVar4 != 0) {
    func_0x0c06b0e8(3,0x2c6fbe2f);
    iVar4 = func_0x0c3413d0(3);
    if (iVar4 != 0) {
      func_0x0c06b0e8(3,0x2c6fbe60);
    }
  }
  func_0x0c070790(puVar3);
  goto LAB_0c33f83a;
}


