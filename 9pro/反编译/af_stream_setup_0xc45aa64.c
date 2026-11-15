// af_stream_setup @ 0xc45aa64  (thumb)

undefined4
af_stream_setup(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint *param_6,
               undefined1 *param_7,int param_8,int *param_9,int *param_10,int param_11)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint *puStack_22c;
  int iStack_228;
  uint uStack_224;
  int *piStack_21c;
  int *piStack_218;
  uint uStack_214;
  uint uStack_210;
  uint uStack_20c;
  int *piStack_208;
  code *pcStack_204;
  uint uStack_200;
  uint uStack_1fc;
  byte *pbStack_1f8;
  undefined4 uStack_1f4;
  uint uStack_1f0;
  byte *pbStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  byte *pbStack_1e0;
  undefined4 uStack_1dc;
  uint uStack_1d8;
  byte *pbStack_1d4;
  undefined4 uStack_1d0;
  uint uStack_1cc;
  int iStack_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  byte *pbStack_1bc;
  int aiStack_1b8 [100];
  int iStack_28;
  
  pcStack_204 = (code *)&UNK_0c0eceb5;
  piStack_21c = aiStack_1b8;
  piStack_218 = &iStack_28;
  uStack_200 = 0;
  uStack_1fc = 0;
  pbStack_1f8 = (byte *)0x0;
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  pbStack_1ec = (byte *)0x0;
  uStack_1e8 = 0;
  uStack_1e4 = 0;
  pbStack_1e0 = (byte *)0x0;
  uStack_1dc = 0;
  uStack_1d8 = 0;
  pbStack_1d4 = (byte *)0x0;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  iStack_1c8 = 0;
  piStack_208 = piStack_21c;
  if (param_3 == 0) {
    piVar3 = (int *)func_0x0c0735ec(param_4,0x200b847c);
    uStack_214 = (**(code **)(*piVar3 + 0x2c))();
    uStack_210 = uStack_214;
  }
  else {
    piVar3 = (int *)func_0x0c0735ec(param_4,0x200b8484);
    uStack_214 = (**(code **)(*piVar3 + 0x2c))();
    uStack_20c = uStack_214;
  }
  uStack_1c4 = uStack_214;
  (**(code **)(*piVar3 + 0x20))(&uStack_1c4,piVar3);
  if ((int)(uStack_1dc << 0x1f) < 0) {
    func_0x0c4908d4(pbStack_1d4,uStack_1dc & 0xfffffffe);
  }
  uStack_1dc = uStack_1c4;
  uStack_1d8 = uStack_1c0;
  pbStack_1d4 = pbStack_1bc;
  (**(code **)(*piVar3 + 0x1c))(&uStack_1c4,piVar3);
  if ((int)(uStack_1e8 << 0x1f) < 0) {
    func_0x0c4908d4(pbStack_1e0,uStack_1e8 & 0xfffffffe);
  }
  uStack_1e8 = uStack_1c4;
  uStack_1e4 = uStack_1c0;
  pbStack_1e0 = pbStack_1bc;
  uVar4 = (**(code **)(*piVar3 + 0xc))(piVar3);
  uVar5 = (**(code **)(*piVar3 + 0x10))(piVar3);
  (**(code **)(*piVar3 + 0x14))(&uStack_1c4,piVar3);
  if ((int)(uStack_200 << 0x1f) < 0) {
    func_0x0c4908d4(pbStack_1f8,uStack_200 & 0xfffffffe);
  }
  uStack_200 = uStack_1c4;
  uStack_1fc = uStack_1c0;
  pbStack_1f8 = pbStack_1bc;
  (**(code **)(*piVar3 + 0x18))(&uStack_1c4,piVar3);
  if ((int)(uStack_1f4 << 0x1f) < 0) {
    func_0x0c4908d4(pbStack_1ec,uStack_1f4 & 0xfffffffe);
  }
  uStack_1f4 = uStack_1c4;
  uStack_1f0 = uStack_1c0;
  pbStack_1ec = pbStack_1bc;
  iStack_228 = (**(code **)(*piVar3 + 0x24))(piVar3);
  pbVar15 = (byte *)0x0;
  uStack_224 = 0;
  *param_10 = *param_9;
  puStack_22c = &uStack_214;
LAB_0c45abc6:
  if ((*param_1 != 0) && (iVar6 = func_0x0c0769d6(), iVar6 == -1)) {
    *param_1 = 0;
  }
  iVar6 = *param_1;
  if ((param_2 == 0) || (iVar9 = func_0x0c0769d6(param_2), iVar9 == -1)) {
    param_2 = 0;
  }
  if ((param_2 == 0) == (iVar6 == 0)) goto LAB_0c45aca2;
  switch((char)*puStack_22c) {
  case '\0':
    if (uStack_224 != 3) {
      while( true ) {
        if ((*param_1 != 0) && (iVar6 = func_0x0c0769d6(), iVar6 == -1)) {
          *param_1 = 0;
        }
        iVar6 = *param_1;
        if ((param_2 == 0) || (iVar9 = func_0x0c0769d6(param_2), iVar9 == -1)) {
          param_2 = 0;
        }
        if ((((param_2 == 0) == (iVar6 == 0)) ||
            (uVar7 = func_0x0c0769d6(*param_1), (int)(uVar7 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(param_8 + 8) + (uVar7 & 0xff) * 4) << 0x1f)) break;
code_r0x0c45ac3e:
        uVar1 = func_0x0c0769ba(*param_1);
        func_0x0c076dba(&uStack_1d0,uVar1);
      }
    }
    break;
  case '\x01':
    if (uStack_224 != 3) {
      uVar7 = func_0x0c0769d6(*param_1);
      if ((-1 < (int)(uVar7 << 0x18)) &&
         (*(int *)(*(int *)(param_8 + 8) + (uVar7 & 0xff) * 4) << 0x1f < 0)) goto code_r0x0c45ac3e;
      goto LAB_0c45ad2a;
    }
    break;
  case '\x02':
    if ((pbVar15 == (byte *)0x0) && (1 < uStack_224)) {
      if (uStack_224 == 2) {
        uVar7 = uStack_214 >> 0x18;
        if (uVar7 != 0) {
          uVar7 = 1;
        }
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 1;
    }
    if (((param_5 & 0x200) != 0) || (uVar7 != 0)) {
      pbVar12 = pbStack_1ec;
      if ((uStack_1f4 & 1) == 0) {
        pbVar12 = (byte *)((int)&uStack_1f4 + 1);
      }
      pbVar16 = pbVar12;
      if ((uStack_224 != 0) && (*(byte *)((int)puStack_22c + -1) < 2)) {
        uVar7 = uStack_1f4 >> 1 & 0x7f;
        if ((uStack_1f4 & 1) != 0) {
          uVar7 = uStack_1f0;
        }
        pbVar18 = pbVar12;
        while (pbVar17 = pbVar18, pbVar17 != pbVar12 + uVar7) {
          if (((*pbVar17 & 0x80) != 0) ||
             (pbVar18 = pbVar17 + 1,
             -1 < *(int *)(*(int *)(param_8 + 8) + (uint)*pbVar17 * 4) << 0x1f)) break;
        }
        if (uStack_1d0 << 0x1f < 0) {
          uVar7 = uStack_1cc;
          iVar6 = iStack_1c8;
          if (uStack_1cc < (uint)((int)pbVar17 - (int)pbVar12)) goto code_r0x0c45aebc;
        }
        else {
          if ((uint)((byte)uStack_1d0 >> 1) < (uint)((int)pbVar17 - (int)pbVar12))
          goto code_r0x0c45aebc;
          uVar7 = (uint)((byte)uStack_1d0 >> 1);
          iVar6 = (int)&uStack_1d0 + 1;
        }
        pbVar18 = pbVar12 + -1;
        pbVar10 = (byte *)(iVar6 + uVar7) + ((int)pbVar12 - (int)pbVar17);
        do {
          pbVar16 = pbVar17;
          if (pbVar10 == (byte *)(iVar6 + uVar7)) break;
          bVar2 = *pbVar10;
          pbVar18 = pbVar18 + 1;
          pbVar10 = pbVar10 + 1;
          pbVar16 = pbVar12;
        } while (*pbVar18 == bVar2);
      }
code_r0x0c45aebc:
      do {
        pbVar12 = pbStack_1ec;
        uVar7 = uStack_1f0;
        if (-1 < (int)(uStack_1f4 << 0x1f)) {
          pbVar12 = (byte *)((int)&uStack_1f4 + 1);
          uVar7 = uStack_1f4 >> 1 & 0x7f;
        }
        if (pbVar16 == pbVar12 + uVar7) goto code_r0x0c45af0c;
        if ((*param_1 != 0) && (iVar6 = func_0x0c0769d6(), iVar6 == -1)) {
          *param_1 = 0;
        }
        iVar6 = *param_1;
        if ((param_2 == 0) || (iVar9 = func_0x0c0769d6(param_2), iVar9 == -1)) {
          param_2 = 0;
        }
        if ((param_2 == 0) == (iVar6 == 0)) goto code_r0x0c45af0c;
        bVar2 = func_0x0c0769d6(*param_1);
        if (*pbVar16 != bVar2) goto code_r0x0c45af0c;
        func_0x0c0769ba(*param_1);
        pbVar16 = pbVar16 + 1;
      } while( true );
    }
    break;
  case '\x03':
    uVar7 = uStack_1e4;
    if (-1 < (int)((uStack_1e8 & 0xff) << 0x1f)) {
      uVar7 = (uStack_1e8 & 0xff) >> 1;
    }
    uVar11 = uStack_1d8;
    if (-1 < (int)((uStack_1dc & 0xff) << 0x1f)) {
      uVar11 = (uStack_1dc & 0xff) >> 1;
    }
    if (uVar11 + uVar7 != 0) {
      iVar6 = *param_1;
      if (uVar7 == 0) {
        bVar2 = func_0x0c0769d6(iVar6);
        pbVar12 = pbStack_1d4;
        if (-1 < (int)(uStack_1dc << 0x1f)) {
          pbVar12 = (byte *)((int)&uStack_1dc + 1);
        }
        if (*pbVar12 == bVar2) {
code_r0x0c45adce:
          func_0x0c0769ba(*param_1);
          *param_7 = 1;
          uVar7 = uStack_1d8;
          if (-1 < (int)((uStack_1dc & 0xff) << 0x1f)) {
            uVar7 = (uStack_1dc & 0xff) >> 1;
          }
          if (1 < uVar7) {
            pbVar15 = (byte *)&uStack_1dc;
          }
        }
      }
      else {
        if (uVar11 == 0) {
          bVar2 = func_0x0c0769d6(iVar6);
          pbVar12 = pbStack_1e0;
          if (-1 < (int)(uStack_1e8 << 0x1f)) {
            pbVar12 = (byte *)((int)&uStack_1e8 + 1);
          }
          if (*pbVar12 != bVar2) {
            *param_7 = 1;
            break;
          }
          iVar6 = *param_1;
        }
        else {
          bVar2 = func_0x0c0769d6(iVar6);
          pbVar12 = pbStack_1e0;
          if (-1 < (int)(uStack_1e8 << 0x1f)) {
            pbVar12 = (byte *)((int)&uStack_1e8 + 1);
          }
          iVar6 = *param_1;
          if (*pbVar12 != bVar2) {
            bVar2 = func_0x0c0769d6();
            pbVar12 = pbStack_1d4;
            if (-1 < (int)(uStack_1dc << 0x1f)) {
              pbVar12 = (byte *)((int)&uStack_1dc + 1);
            }
            if (*pbVar12 == bVar2) goto code_r0x0c45adce;
            goto LAB_0c45ad2a;
          }
        }
        func_0x0c0769ba(iVar6);
        uVar7 = uStack_1e4;
        if (-1 < (int)((uStack_1e8 & 0xff) << 0x1f)) {
          uVar7 = (uStack_1e8 & 0xff) >> 1;
        }
        if (1 < uVar7) {
          pbVar15 = (byte *)&uStack_1e8;
        }
      }
    }
    break;
  case '\x04':
    iVar6 = 0;
    while( true ) {
      if ((*param_1 != 0) && (iVar9 = func_0x0c0769d6(), iVar9 == -1)) {
        *param_1 = 0;
      }
      iVar9 = *param_1;
      if ((param_2 == 0) || (iVar8 = func_0x0c0769d6(param_2), iVar8 == -1)) {
        param_2 = 0;
      }
      if ((param_2 == 0) == (iVar9 == 0)) break;
      bVar2 = func_0x0c0769d6(*param_1);
      if (((int)((uint)bVar2 << 0x18) < 0) ||
         (-1 < *(int *)(*(int *)(param_8 + 8) + (uint)bVar2 * 4) << 0x19)) {
        uVar7 = uStack_1fc;
        if (-1 < (int)(uStack_200 << 0x1f)) {
          uVar7 = uStack_200 >> 1 & 0x7f;
        }
        if (((uVar7 == 0) || (iVar6 == 0)) || (bVar2 != uVar5)) break;
        if (piStack_218 == piStack_21c) {
          func_0x0c077c88(&piStack_208,&piStack_21c,&piStack_218);
        }
        *piStack_21c = iVar6;
        iVar6 = 0;
        piStack_21c = piStack_21c + 1;
      }
      else {
        if (*param_10 == param_11) {
          func_0x0c077c0c(param_9,param_10,&param_11);
        }
        pbVar12 = (byte *)*param_10;
        iVar6 = iVar6 + 1;
        *param_10 = (int)(pbVar12 + 1);
        *pbVar12 = bVar2;
      }
      func_0x0c0769ba(*param_1);
    }
    if ((piStack_208 != piStack_21c) && (iVar6 != 0)) {
      if (piStack_21c == piStack_218) {
        func_0x0c077c88(&piStack_208,&piStack_21c,&piStack_218);
      }
      *piStack_21c = iVar6;
      piStack_21c = piStack_21c + 1;
    }
    if (0 < iStack_228) {
      if ((*param_1 != 0) && (iVar6 = func_0x0c0769d6(), iVar6 == -1)) {
        *param_1 = 0;
      }
      iVar6 = *param_1;
      if ((param_2 == 0) || (iVar9 = func_0x0c0769d6(param_2), iVar9 == -1)) {
        param_2 = 0;
      }
      if (((param_2 == 0) == (iVar6 == 0)) || (bVar2 = func_0x0c0769d6(*param_1), bVar2 != uVar4))
      goto LAB_0c45ad2a;
      func_0x0c0769ba(*param_1);
      do {
        if ((*param_1 != 0) && (iVar6 = func_0x0c0769d6(), iVar6 == -1)) {
          *param_1 = 0;
        }
        iVar6 = *param_1;
        if ((param_2 == 0) || (iVar9 = func_0x0c0769d6(param_2), iVar9 == -1)) {
          param_2 = 0;
        }
        if ((((param_2 == 0) == (iVar6 == 0)) ||
            (uVar7 = func_0x0c0769d6(*param_1), (int)(uVar7 << 0x18) < 0)) ||
           (-1 < *(int *)(*(int *)(param_8 + 8) + (uVar7 & 0xff) * 4) << 0x19)) goto LAB_0c45ad2a;
        if (*param_10 == param_11) {
          func_0x0c077c0c(param_9,param_10,&param_11);
        }
        uVar1 = func_0x0c0769d6(*param_1);
        puVar13 = (undefined1 *)*param_10;
        *param_10 = (int)(puVar13 + 1);
        *puVar13 = uVar1;
        iStack_228 = iStack_228 + -1;
        func_0x0c0769ba(*param_1);
      } while (iStack_228 != 0);
    }
    if (*param_10 == *param_9) goto LAB_0c45ad2a;
  }
LAB_0c45ac98:
  uStack_224 = uStack_224 + 1;
  puStack_22c = (uint *)((int)puStack_22c + 1);
  if (uStack_224 == 4) goto LAB_0c45aca2;
  goto LAB_0c45abc6;
code_r0x0c45af0c:
  if ((param_5 & 0x200) != 0) {
    pbVar12 = pbStack_1ec;
    uVar7 = uStack_1f0;
    if (-1 < (int)(uStack_1f4 << 0x1f)) {
      pbVar12 = (byte *)((int)&uStack_1f4 + 1);
      uVar7 = uStack_1f4 >> 1 & 0x7f;
    }
    if (pbVar16 != pbVar12 + uVar7) goto LAB_0c45ad2a;
  }
  goto LAB_0c45ac98;
LAB_0c45aca2:
  if (pbVar15 == (byte *)0x0) {
LAB_0c45acaa:
    if (piStack_208 != piStack_21c) {
      uVar14 = 0;
      uStack_1c4 = 0;
      func_0x0c06f092(&uStack_200,piStack_208,piStack_21c,&uStack_1c4);
      if (uStack_1c4 != 0) {
        *param_6 = *param_6 | 4;
        goto LAB_0c45ad34;
      }
    }
    uVar14 = 1;
  }
  else {
    uVar4 = 1;
    while( true ) {
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
        uVar5 = *(uint *)(pbVar15 + 4);
      }
      else {
        uVar5 = (uint)(*pbVar15 >> 1);
      }
      if (uVar5 <= uVar4) goto LAB_0c45acaa;
      if ((*param_1 != 0) && (iVar6 = func_0x0c0769d6(), iVar6 == -1)) {
        *param_1 = 0;
      }
      iVar6 = *param_1;
      if ((param_2 == 0) || (iVar9 = func_0x0c0769d6(param_2), iVar9 == -1)) {
        param_2 = 0;
      }
      if ((param_2 == 0) == (iVar6 == 0)) break;
      bVar2 = func_0x0c0769d6(*param_1);
      pbVar12 = pbVar15 + 1;
      if ((int)((uint)*pbVar15 << 0x1f) < 0) {
        pbVar12 = *(byte **)(pbVar15 + 8);
      }
      if (pbVar12[uVar4] != bVar2) break;
      uVar4 = uVar4 + 1;
      func_0x0c0769ba(*param_1);
    }
LAB_0c45ad2a:
    uVar14 = 0;
    *param_6 = *param_6 | 4;
  }
LAB_0c45ad34:
  func_0x0c0761d8(&uStack_1d0);
  func_0x0c0761d8(&uStack_1dc);
  func_0x0c0761d8(&uStack_1e8);
  func_0x0c0761d8(&uStack_1f4);
  func_0x0c0761d8(&uStack_200);
  if (piStack_208 != (int *)0x0) {
    (*pcStack_204)();
  }
  return uVar14;
}


