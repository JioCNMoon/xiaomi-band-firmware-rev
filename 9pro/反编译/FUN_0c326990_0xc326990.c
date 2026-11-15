//  @ 0xc326990  (thumb)

void FUN_0c326990(undefined4 param_1,ushort *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  undefined2 auStack_3c [2];
  int iStack_38;
  char cStack_34;
  undefined1 auStack_30 [3];
  undefined1 uStack_2d;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 auStack_28 [8];
  
  switch(param_1) {
  case 1:
    iVar7 = FUN_0c3268e4(param_2,(uint)(byte)param_2[3] << 1);
    if (iVar7 != 0) {
      iVar2 = *(int *)(iVar7 + 0x10);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 4);
      if (*(int *)(param_2 + 6) == 0) {
        if (*(short *)(iVar7 + 4) == 3) {
          *(undefined2 *)(iVar7 + 4) = 1;
          FUN_0c322098();
        }
        goto LAB_0c3269dc;
      }
      FUN_0c31f094(param_2,iVar2,0);
      func_0x0c329df0(iVar7);
    }
    if (*(int *)(param_2 + 4) != 0) {
      puVar5 = (undefined4 *)func_0x0c071170(4);
      *puVar5 = *(undefined4 *)(param_2 + 4);
      func_0x0c30ef08(uRam200d5144,&UNK_0c3b424d,&UNK_0c38e351,puVar5,1);
    }
    goto LAB_0c3269dc;
  case 2:
    param_2[6] = 1;
    param_2[7] = 0;
    if ((((pcRam200d5238 == (code *)0x0) ||
         (iVar7 = FUN_0c324094((uint)(byte)param_2[3] * 2 + 1), iVar7 == 0)) ||
        (*(byte *)(iVar7 + 0x16) <= *(byte *)(iVar7 + 0x17))) ||
       (iVar2 = func_0x0c329cf8(param_2,0x1101,0x10,0,0x2c), iVar2 == 0)) {
      func_0x0c3363e4(param_2);
      goto code_r0x0c326a98;
    }
    iVar10 = *(int *)(iVar2 + 0x10);
    *(char *)(iVar7 + 0x17) = *(char *)(iVar7 + 0x17) + '\x01';
    func_0x0c4349f0(iVar10,iVar7,0x10);
    *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(param_2 + 4);
    *(undefined2 *)(iVar10 + 0x10) = *(undefined2 *)(iVar7 + 0x14);
    *(undefined1 *)(iVar10 + 0x13) = 0x10;
    *(undefined2 *)(iVar2 + 4) = 4;
    (*pcRam200d5238)(param_2,*(undefined2 *)(iVar7 + 0x14));
    break;
  case 3:
    iVar7 = FUN_0c31f01c(*(undefined4 *)(param_2 + 4));
    if (iVar7 == 0) goto LAB_0c3269dc;
    iVar2 = *(int *)(iVar7 + 0x10);
    if (*(int *)(param_2 + 6) == 0) {
      *(undefined2 *)(iVar7 + 4) = 2;
      uVar9 = param_2[10];
      if (0xfe < uVar9) {
        uVar9 = 0xff;
      }
      *(undefined1 *)(iVar2 + 0x16) = 10;
      *(char *)(iVar2 + 0x12) = (char)uVar9;
      *(ushort *)(iVar2 + 0x14) = param_2[8];
      func_0x0c33640c(0,10,*(undefined4 *)(param_2 + 4));
      func_0x0c336c74();
      FUN_0c31f094(param_2,iVar2,2);
      if (pcRam200d523c != (code *)0x0) {
        (*pcRam200d523c)(*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x14));
      }
      goto LAB_0c3269dc;
    }
    FUN_0c31f094(param_2,iVar2,0);
    goto code_r0x0c326afc;
  case 4:
    iVar7 = FUN_0c31f01c(*(undefined4 *)(param_2 + 4));
    if (iVar7 == 0) goto LAB_0c3269dc;
    FUN_0c31f094(param_2,*(undefined4 *)(iVar7 + 0x10),0);
code_r0x0c326afc:
    func_0x0c329df0(iVar7);
    goto LAB_0c3269dc;
  case 5:
    iVar7 = FUN_0c324094((char)*param_2 * '\x02' + '\x01');
    if (iVar7 != 0) {
      func_0x0c4349c0(auStack_3c,0,0xc);
      uVar9 = *param_2;
      auStack_3c[0] = 0xc;
      cStack_34 = (char)uVar9;
      iVar2 = func_0x0c06674e(iVar7,0x2c6f800c,0x10);
      if (iVar2 == 0) {
        uVar3 = func_0x0c31a620(iStack_38,0x1101,0x102,(char)uVar9,0x2c6f7f94);
      }
      else {
        func_0x0c426724(auStack_30,iVar7);
        uVar3 = func_0x0c31a620(iStack_38,0x1101,0x102,cStack_34,0x2c6f7f88);
        puVar4 = (undefined1 *)func_0x0c31a32e(uVar3,1,0,0x13,0);
        *puVar4 = 0x35;
        puVar4[1] = 0x11;
        puVar4[2] = 0x1c;
        puVar4[3] = uStack_2d;
        puVar4[4] = (char)((uint)_auStack_30 >> 0x10);
        puVar4[5] = (char)((uint)_auStack_30 >> 8);
        puVar4[6] = (char)_auStack_30;
        puVar4[7] = (char)((ushort)uStack_2c >> 8);
        puVar4[8] = (char)uStack_2c;
        puVar4[9] = (char)((ushort)uStack_2a >> 8);
        puVar4[10] = (char)uStack_2a;
        func_0x0c4349f0(puVar4 + 0xb,auStack_28,8);
      }
      iStack_38 = func_0x0c31a4c0(uVar3);
      if (iStack_38 != 0) {
        *(int *)(iVar7 + 0x10) = iStack_38;
        break;
      }
      func_0x0c46a6f2(0x200d52e4,iVar7);
      func_0x0c070790(iVar7 + -8);
    }
    func_0x0c30ef08(uRam200d5144,&UNK_0c3b4109,&UNK_0c38e351,param_2,1);
    goto code_r0x0c326a98;
  case 6:
    puVar5 = (undefined4 *)FUN_0c31f01c(*(undefined4 *)(param_2 + 2));
    if (puVar5 != (undefined4 *)0x0) {
      cVar1 = *(char *)((int)param_2 + param_2[1] + 2);
      iVar7 = puVar5[4];
      if (cVar1 != '\0') {
        *(char *)(iVar7 + 0x12) = cVar1 + *(char *)(iVar7 + 0x12);
        FUN_0c321f00(iVar7);
      }
      if (param_2[1] < *param_2) {
        if (pcRam200d5234 == (code *)0x0) {
          func_0x0c070790(param_2);
          param_2 = (ushort *)(uint)*(byte *)(iVar7 + 0x16);
          if (param_2 == (ushort *)0x0) goto LAB_0c3269dc;
          func_0x0c33640c(0,1,*(undefined4 *)(iVar7 + 0x18));
          func_0x0c336c74();
        }
        else {
          if (*(char *)(iVar7 + 0x16) == '\0') break;
          puVar6 = (undefined4 *)func_0x0c30e73e(4);
          *puVar6 = param_2;
          func_0x0c30e788(iVar7 + 0x24,puVar6);
          *(char *)(iVar7 + 0x16) = *(char *)(iVar7 + 0x16) + -1;
          (*pcRam200d5234)(*puVar5,*(undefined2 *)(iVar7 + 0x10),
                           (char *)((int)param_2 + param_2[1] + 4),
                           (uint)*param_2 - (uint)param_2[1] & 0xffff);
        }
        goto code_r0x0c326a98;
      }
    }
    break;
  default:
    goto LAB_0c3269dc;
  case 8:
    iVar7 = FUN_0c31f01c(*(undefined4 *)param_2);
    if (iVar7 == 0) goto LAB_0c3269dc;
    iVar7 = *(int *)(iVar7 + 0x10);
    if ((char)param_2[2] == '\0') {
      *(byte *)(iVar7 + 0x13) = *(byte *)(iVar7 + 0x13) & 0xef;
      goto LAB_0c3269dc;
    }
    bVar8 = *(byte *)(iVar7 + 0x13) | 0x10;
    goto code_r0x0c326cc2;
  case 9:
    iVar7 = FUN_0c31f01c(*(undefined4 *)param_2);
    if (iVar7 == 0) goto LAB_0c3269dc;
    iVar7 = *(int *)(iVar7 + 0x10);
    bVar8 = *(byte *)(iVar7 + 0x13) & 0x10;
    *(byte *)(iVar7 + 0x13) = bVar8;
    bVar8 = bVar8 | (byte)param_2[2] & 0xe;
code_r0x0c326cc2:
    *(byte *)(iVar7 + 0x13) = bVar8;
    FUN_0c321f00();
    goto LAB_0c3269dc;
  }
  func_0x0c070790(param_2);
code_r0x0c326a98:
  param_2 = (ushort *)0x0;
LAB_0c3269dc:
  func_0x0c070790(param_2);
  return;
}


