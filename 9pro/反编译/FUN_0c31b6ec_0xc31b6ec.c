//  @ 0xc31b6ec  (thumb)

void FUN_0c31b6ec(uint param_1,undefined4 param_2,uint *param_3,ushort param_4)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  uint *puVar8;
  short sVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  int aiStack_30 [3];
  
  if (piRam200d4eac == (int *)0x0) goto LAB_0c31b71e;
  if (param_4 == 0x69) {
    if (*(byte *)((int)param_3 + 0xf) < 2) {
      for (puVar10 = *(uint **)(*piRam200d4eac + 0x20); puVar10 != (uint *)0x0;
          puVar10 = (uint *)puVar10[-2]) {
        uVar13 = *puVar10 & 0xff00;
        if (((uVar13 == 0x100) || (uVar13 == 0x200)) && (*(uint *)puVar10[4] == *param_3)) {
          uVar13 = *puVar10 & 0x100;
          if (uVar13 != 0) {
            if (*(byte *)((int)param_3 + 0xf) == 1) {
              uVar13 = 0x104;
            }
            else {
              uVar13 = 0;
            }
          }
          aiStack_30[0]._0_2_ = (ushort)*(byte *)((int)param_3 + 0xe);
          if ((int)(*puVar10 << 3) < 0) {
            puVar10[1] = *param_3;
          }
          else if (puVar10[6] != 0) {
            func_0x0c4349f0(puVar10[6],aiStack_30,2);
          }
          FUN_0c31b45c(puVar10,1,aiStack_30,uVar13);
          break;
        }
      }
      if (*(byte *)((int)param_3 + 0xf) == 1) {
        func_0x0c070790(*(undefined4 *)(*piRam200d4eac + 0x28));
        piVar1 = piRam200d4eac;
        *(undefined4 *)(*piRam200d4eac + 0x28) = 0;
        *(ushort *)(*piVar1 + 0x48) = *(ushort *)(*piVar1 + 0x48) & 0xfcf1;
        func_0x0c323404();
      }
    }
    goto LAB_0c31b71e;
  }
  if (param_4 < 0x6a) {
    if (param_4 != 0x41) {
      if (param_4 < 0x42) {
        if (((param_4 == 7) || (param_4 == 0x40)) &&
           (iVar3 = func_0x0c312630(*piRam200d4eac + 0x10,0xc,2,(byte *)((int)param_3 + 2)),
           iVar3 != 0)) {
          if ((byte)param_3[1] == 0) {
            uVar6 = *(ushort *)(iVar3 + 0xe) & 0xfffb;
          }
          else {
            uVar6 = *(ushort *)(iVar3 + 0xe) | 4;
          }
          *(ushort *)(iVar3 + 0xe) = uVar6;
        }
      }
      else if (param_4 == 0x66) {
        FUN_0c31b4e0(param_3,1);
      }
      goto LAB_0c31b71e;
    }
    iVar3 = func_0x0c46a716(*(undefined4 *)(*piRam200d4eac + 0x20));
    if (iVar3 != 0) goto LAB_0c31b71e;
    param_1 = (uint)(byte)*param_3;
    puVar10 = (uint *)((int)param_3 + 1);
  }
  else if (param_4 == 0x79) {
    if ((short)*param_3 != 4) goto LAB_0c31b71e;
    param_1 = 0;
    puVar10 = (uint *)0x0;
  }
  else {
    if (param_4 != 0x7f) {
      if (param_4 != 0x6a) goto LAB_0c31b71e;
      for (puVar10 = *(uint **)(*piRam200d4eac + 0x20);
          (puVar10 != (uint *)0x0 && ((*puVar10 & 0xff00) != 0x500)); puVar10 = (uint *)puVar10[-2])
      {
      }
      if (*(byte *)((int)param_3 + 0xe) == 0) {
        uVar12 = 0x18;
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        do {
          uVar12 = (uint)*(byte *)((int)param_3 + uVar13 + 0xf);
          if (uVar12 == 0) goto LAB_0c31b8c8;
          if ((int)(0xff - uVar12) <= (int)uVar13) {
            *(byte *)((int)param_3 + uVar13 + 0xf) = 0;
            goto LAB_0c31b8c8;
          }
          uVar13 = uVar13 + uVar12 + 1 & 0xff;
        } while ((uVar13 < *(byte *)((int)param_3 + 0xe)) && (uVar13 < 0xf0));
        if (uVar13 < 0xf1) {
LAB_0c31b8c8:
          uVar12 = uVar13 + 0x18;
        }
        else {
          uVar12 = 0x18;
          uVar13 = 0;
        }
      }
      puVar2 = (uint *)func_0x0c071170(uVar12);
      func_0x0c4349c0(puVar2,0,0x18);
      *puVar2 = uVar12;
      *(undefined1 *)(puVar2 + 5) = 1;
      *(short *)((int)puVar2 + 0x12) = (short)uVar13;
      if (uVar13 == 0) {
        *(undefined1 *)((int)puVar2 + 0x16) = 0;
      }
      else {
        func_0x0c4349f0((int)puVar2 + 0x16,(byte *)((int)param_3 + 0xf),uVar13);
      }
      puVar2[3] = (uint)*(byte *)((int)param_3 + 10) * 0x100 +
                  (uint)*(byte *)((int)param_3 + 0xb) * 0x10000 + (uint)*(byte *)((int)param_3 + 9);
      *(byte *)((int)puVar2 + 0x15) = *(byte *)((int)param_3 + 0xd);
      func_0x0c4349f0(puVar2 + 1,param_3,8);
      bVar5 = (byte)param_3[2];
      uVar7 = 0x6a;
      if (bVar5 == 3) {
        if (*(int *)(*piRam200d4eac + 0x70) == 0) {
          uVar7 = 1;
        }
      }
      else {
        if (bVar5 == 0xff) {
          if ((*(byte *)((int)param_3 + 6) != 1) && (iVar3 = openPage(param_3,1), iVar3 != 0)) {
            func_0x0c4349f0(iVar3 + 4,param_3,6);
            *(byte *)(iVar3 + 10) = *(byte *)((int)param_3 + 6);
            *(byte *)(iVar3 + 0xb) = *(byte *)(iVar3 + 0xb) | *(byte *)((int)param_3 + 7);
          }
        }
        else if (bVar5 == 1) {
          *(byte *)(puVar2 + 5) = (byte)param_3[3];
          *(byte *)((int)puVar2 + 0xb) = *(byte *)((int)puVar2 + 0xb) | 0x80;
          uVar7 = 1;
          goto LAB_0c31b7ec;
        }
        bVar5 = (byte)param_3[2];
        bVar14 = bVar5 != 5;
        if (bVar14) {
          bVar5 = *(byte *)((int)puVar2 + 0xb) | 0x80;
        }
        if (bVar14) {
          *(byte *)((int)puVar2 + 0xb) = bVar5;
        }
      }
LAB_0c31b7ec:
      func_0x0c322c28(uVar7,puVar2,*puVar2,0);
      if ((byte)param_3[2] < 4) {
        for (puVar8 = *(uint **)*piRam200d4eac; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[-1])
        {
          iVar3 = func_0x0c31690c(puVar2 + 1,puVar8 + 1);
          if (iVar3 != 0) {
            if (*(short *)((int)puVar2 + 0x12) != 0) {
              iVar11 = (int)puVar2 + 0x16;
              iVar3 = (int)puVar8 + 0x16;
              if (*puVar8 < *puVar2) {
                sVar9 = 0;
                aiStack_30[0] = 0;
                aiStack_30[1] = 0;
                func_0x0c4716d8(aiStack_30,iVar3,(uint)*(ushort *)((int)puVar8 + 0x12) + iVar3);
                func_0x0c4716d8(aiStack_30,iVar11,(uint)*(ushort *)((int)puVar2 + 0x12) + iVar11);
                for (iVar3 = aiStack_30[0]; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
                  sVar9 = *(byte *)(iVar3 + 2) + 1 + sVar9;
                }
                uVar13 = (uint)(ushort)(sVar9 + 0x18);
                puVar10 = puVar8;
                if (*puVar8 < uVar13) {
                  puVar10 = (uint *)func_0x0c30e954(uVar13);
                  func_0x0c4349f0(puVar10,puVar8,0x18);
                  *puVar10 = uVar13;
                }
                *(short *)((int)puVar10 + 0x12) = sVar9;
                iVar3 = func_0x0c30e8ce(aiStack_30);
                uVar13 = (uint)*(ushort *)((int)puVar10 + 0x12);
                iVar11 = (int)puVar10 + 0x16;
                while (piVar1 = piRam200d4eac, iVar3 != 0) {
                  if (*(byte *)(iVar3 + 2) < uVar13) {
                    func_0x0c4349f0(iVar11,iVar3,*(byte *)(iVar3 + 2) + 1);
                    iVar11 = iVar11 + *(byte *)(iVar3 + 2) + 1;
                    uVar13 = (uVar13 - 1) - (uint)*(byte *)(iVar3 + 2) & 0xffff;
                  }
                  func_0x0c070790(iVar3 + -8);
                  iVar3 = func_0x0c30e8ce(aiStack_30);
                }
                if (puVar8 != puVar10) {
                  func_0x0c30e990(*piRam200d4eac,puVar8,puVar10);
                  func_0x0c30ea04(*piVar1,puVar8);
                  func_0x0c070790(puVar8 + -1);
                }
              }
              else {
                func_0x0c4349f0(iVar3,iVar11);
                *(undefined2 *)((int)puVar8 + 0x12) = *(undefined2 *)((int)puVar2 + 0x12);
              }
            }
            goto LAB_0c31baea;
          }
        }
        if (puVar10 != (uint *)0x0) {
          uVar4 = func_0x0c30e954(*puVar2);
          func_0x0c4349f0(uVar4,puVar2,*puVar2);
          func_0x0c30e976(*piRam200d4eac,uVar4);
        }
      }
LAB_0c31baea:
      func_0x0c070790(puVar2);
      goto LAB_0c31b71e;
    }
    param_1 = param_1 >> 0x10;
    puVar10 = param_3;
  }
  func_0x0c322c28(param_4,puVar10,param_1,0);
LAB_0c31b71e:
  func_0x0c070790(param_3);
  return;
}


