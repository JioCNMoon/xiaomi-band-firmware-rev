//  @ 0xc45a2b8  (thumb)

int FUN_0c45a2b8(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5,uint *param_6,
                undefined1 *param_7,int *param_8,int *param_9,int *param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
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
  uint *puStack_1f8;
  uint uStack_1f4;
  uint uStack_1f0;
  uint *puStack_1ec;
  uint uStack_1e8;
  uint uStack_1e4;
  uint *puStack_1e0;
  uint uStack_1dc;
  uint uStack_1d8;
  uint *puStack_1d4;
  int iStack_1d0;
  uint uStack_1cc;
  uint *puStack_1c8;
  uint uStack_1c4;
  uint uStack_1c0;
  uint *puStack_1bc;
  int aiStack_1b8 [100];
  int iStack_28;
  
  pcStack_204 = (code *)&UNK_0c0eceb5;
  piStack_21c = aiStack_1b8;
  piStack_218 = &iStack_28;
  uStack_200 = 0;
  uStack_1fc = 0;
  puStack_1f8 = (uint *)0x0;
  uStack_1f4 = 0;
  uStack_1f0 = 0;
  puStack_1ec = (uint *)0x0;
  uStack_1e8 = 0;
  uStack_1e4 = 0;
  puStack_1e0 = (uint *)0x0;
  uStack_1dc = 0;
  uStack_1d8 = 0;
  puStack_1d4 = (uint *)0x0;
  iStack_1d0 = 0;
  uStack_1cc = 0;
  puStack_1c8 = (uint *)0x0;
  piStack_208 = piStack_21c;
  if (param_3 == 0) {
    piVar1 = (int *)func_0x0c0735ec(param_4,0x200b848c);
    uStack_214 = (**(code **)(*piVar1 + 0x2c))();
    uStack_210 = uStack_214;
  }
  else {
    piVar1 = (int *)func_0x0c0735ec(param_4,0x200b8494);
    uStack_214 = (**(code **)(*piVar1 + 0x2c))();
    uStack_20c = uStack_214;
  }
  uStack_1c4 = uStack_214;
  (**(code **)(*piVar1 + 0x20))(&uStack_1c4,piVar1);
  if ((int)(uStack_1dc << 0x1f) < 0) {
    func_0x0c4908d4(puStack_1d4,(uStack_1dc & 0xfffffffe) << 2);
  }
  uStack_1dc = uStack_1c4;
  uStack_1d8 = uStack_1c0;
  puStack_1d4 = puStack_1bc;
  (**(code **)(*piVar1 + 0x1c))(&uStack_1c4,piVar1);
  if ((int)(uStack_1e8 << 0x1f) < 0) {
    func_0x0c4908d4(puStack_1e0,(uStack_1e8 & 0xfffffffe) << 2);
  }
  uStack_1e8 = uStack_1c4;
  uStack_1e4 = uStack_1c0;
  puStack_1e0 = puStack_1bc;
  iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
  iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
  (**(code **)(*piVar1 + 0x14))(&uStack_1c4,piVar1);
  if ((int)(uStack_200 << 0x1f) < 0) {
    func_0x0c4908d4(puStack_1f8,uStack_200 & 0xfffffffe);
  }
  uStack_200 = uStack_1c4;
  uStack_1fc = uStack_1c0;
  puStack_1f8 = puStack_1bc;
  (**(code **)(*piVar1 + 0x18))(&uStack_1c4,piVar1);
  if ((int)(uStack_1f4 << 0x1f) < 0) {
    func_0x0c4908d4(puStack_1ec,(uStack_1f4 & 0xfffffffe) << 2);
  }
  uStack_1f4 = uStack_1c4;
  uStack_1f0 = uStack_1c0;
  puStack_1ec = puStack_1bc;
  iStack_228 = (**(code **)(*piVar1 + 0x24))(piVar1);
  puVar17 = (uint *)0x0;
  *param_10 = *param_9;
  uStack_224 = 0;
  puStack_22c = &uStack_214;
LAB_0c45a414:
  if ((*param_1 != 0) && (iVar4 = func_0x0c076bfc(), iVar4 == -1)) {
    *param_1 = 0;
  }
  iVar4 = *param_1;
  if ((param_2 == 0) || (iVar7 = func_0x0c076bfc(param_2), iVar7 == -1)) {
    param_2 = 0;
  }
  if ((param_2 == 0) == (iVar4 == 0)) goto LAB_0c45a4ec;
  switch((char)*puStack_22c) {
  case '\0':
    if (uStack_224 != 3) {
      while( true ) {
        if ((*param_1 != 0) && (iVar4 = func_0x0c076bfc(), iVar4 == -1)) {
          *param_1 = 0;
        }
        iVar4 = *param_1;
        if ((param_2 == 0) || (iVar7 = func_0x0c076bfc(param_2), iVar7 == -1)) {
          param_2 = 0;
        }
        if ((param_2 == 0) == (iVar4 == 0)) break;
        uVar6 = func_0x0c076bfc(*param_1);
        iVar4 = (**(code **)(*param_8 + 0xc))(param_8,1,uVar6);
        if (iVar4 == 0) break;
code_r0x0c45a48c:
        uVar6 = func_0x0c076be0(*param_1);
        func_0x0c076ece(&iStack_1d0,uVar6);
      }
    }
    break;
  case '\x01':
    if (uStack_224 != 3) {
      uVar6 = func_0x0c076bfc(*param_1);
      iVar4 = (**(code **)(*param_8 + 0xc))(param_8,1,uVar6);
      if (iVar4 != 0) goto code_r0x0c45a48c;
      goto code_r0x0c45aa3c;
    }
    break;
  case '\x02':
    if ((puVar17 == (uint *)0x0) && (1 < uStack_224)) {
      if (uStack_224 == 2) {
        uVar16 = uStack_214 >> 0x18;
        if (uVar16 != 0) {
          uVar16 = 1;
        }
      }
      else {
        uVar16 = 0;
      }
    }
    else {
      uVar16 = 1;
    }
    if (((param_5 & 0x200) != 0) || (uVar16 != 0)) {
      puVar9 = puStack_1ec;
      if (-1 < (int)(uStack_1f4 << 0x1f)) {
        puVar9 = &uStack_1f0;
      }
      if ((uStack_224 != 0) && (*(byte *)((int)puStack_22c + -1) < 2)) {
        do {
          puVar11 = puVar9;
          puVar9 = puStack_1ec;
          uVar16 = uStack_1f0;
          if (-1 < (int)(uStack_1f4 << 0x1f)) {
            puVar9 = &uStack_1f0;
            uVar16 = uStack_1f4 >> 1 & 0x7f;
          }
          if (puVar11 == puVar9 + uVar16) break;
          iVar4 = (**(code **)(*param_8 + 0xc))(param_8,1,*puVar11);
          puVar9 = puVar11 + 1;
        } while (iVar4 != 0);
        puVar15 = puStack_1ec;
        if (-1 < (int)(uStack_1f4 << 0x1f)) {
          puVar15 = &uStack_1f0;
        }
        uVar16 = (int)puVar11 - (int)puVar15 >> 2;
        puVar9 = puVar15;
        if (iStack_1d0 << 0x1f < 0) {
          uVar14 = uStack_1cc;
          puVar10 = puStack_1c8;
          if (uStack_1cc < uVar16) goto code_r0x0c45a722;
        }
        else {
          if ((byte)iStack_1d0 >> 1 < uVar16) goto code_r0x0c45a722;
          uVar14 = (uint)((byte)iStack_1d0 >> 1);
          puVar10 = &uStack_1cc;
        }
        puVar12 = puVar10 + uVar14 + -uVar16;
        puVar8 = puVar15 + -1;
        do {
          puVar9 = puVar11;
          if (puVar10 + uVar14 == puVar12) break;
          uVar16 = *puVar12;
          puVar8 = puVar8 + 1;
          puVar12 = puVar12 + 1;
          puVar9 = puVar15;
        } while (uVar16 == *puVar8);
      }
code_r0x0c45a722:
      do {
        puVar11 = puStack_1ec;
        uVar16 = uStack_1f0;
        if (-1 < (int)(uStack_1f4 << 0x1f)) {
          puVar11 = &uStack_1f0;
          uVar16 = uStack_1f4 >> 1 & 0x7f;
        }
        if (puVar9 == puVar11 + uVar16) goto code_r0x0c45a770;
        if ((*param_1 != 0) && (iVar4 = func_0x0c076bfc(), iVar4 == -1)) {
          *param_1 = 0;
        }
        iVar4 = *param_1;
        if ((param_2 == 0) || (iVar7 = func_0x0c076bfc(param_2), iVar7 == -1)) {
          param_2 = 0;
        }
        if ((param_2 == 0) == (iVar4 == 0)) goto code_r0x0c45a770;
        uVar16 = func_0x0c076bfc(*param_1);
        if (uVar16 != *puVar9) goto code_r0x0c45a770;
        func_0x0c076be0(*param_1);
        puVar9 = puVar9 + 1;
      } while( true );
    }
    break;
  case '\x03':
    uVar16 = uStack_1e4;
    if (-1 < (int)((uStack_1e8 & 0xff) << 0x1f)) {
      uVar16 = (uStack_1e8 & 0xff) >> 1;
    }
    uVar14 = uStack_1d8;
    if (-1 < (int)((uStack_1dc & 0xff) << 0x1f)) {
      uVar14 = (uStack_1dc & 0xff) >> 1;
    }
    if (uVar14 + uVar16 != 0) {
      iVar4 = *param_1;
      if (uVar16 == 0) {
        uVar16 = func_0x0c076bfc(iVar4);
        puVar9 = puStack_1d4;
        if (-1 < (int)(uStack_1dc << 0x1f)) {
          puVar9 = &uStack_1d8;
        }
        if (uVar16 == *puVar9) {
code_r0x0c45a618:
          func_0x0c076be0(*param_1);
          *param_7 = 1;
          uVar16 = uStack_1d8;
          if (-1 < (int)((uStack_1dc & 0xff) << 0x1f)) {
            uVar16 = (uStack_1dc & 0xff) >> 1;
          }
          if (1 < uVar16) {
            puVar17 = &uStack_1dc;
          }
        }
      }
      else {
        if (uVar14 == 0) {
          uVar16 = func_0x0c076bfc(iVar4);
          puVar9 = puStack_1e0;
          if (-1 < (int)(uStack_1e8 << 0x1f)) {
            puVar9 = &uStack_1e4;
          }
          if (uVar16 != *puVar9) {
            *param_7 = 1;
            break;
          }
          iVar4 = *param_1;
        }
        else {
          uVar16 = func_0x0c076bfc(iVar4);
          puVar9 = puStack_1e0;
          if (-1 < (int)(uStack_1e8 << 0x1f)) {
            puVar9 = &uStack_1e4;
          }
          iVar4 = *param_1;
          if (uVar16 != *puVar9) {
            uVar16 = func_0x0c076bfc();
            puVar9 = puStack_1d4;
            if (-1 < (int)(uStack_1dc << 0x1f)) {
              puVar9 = &uStack_1d8;
            }
            if (uVar16 == *puVar9) goto code_r0x0c45a618;
            goto LAB_0c45a574;
          }
        }
        func_0x0c076be0(iVar4);
        uVar16 = uStack_1e4;
        if (-1 < (int)((uStack_1e8 & 0xff) << 0x1f)) {
          uVar16 = (uStack_1e8 & 0xff) >> 1;
        }
        if (1 < uVar16) {
          puVar17 = &uStack_1e8;
        }
      }
    }
    break;
  case '\x04':
    iVar4 = 0;
    while( true ) {
      if ((*param_1 != 0) && (iVar7 = func_0x0c076bfc(), iVar7 == -1)) {
        *param_1 = 0;
      }
      iVar7 = *param_1;
      if ((param_2 == 0) || (iVar5 = func_0x0c076bfc(param_2), iVar5 == -1)) {
        param_2 = 0;
      }
      if ((param_2 == 0) == (iVar7 == 0)) break;
      iVar7 = func_0x0c076bfc(*param_1);
      iVar5 = (**(code **)(*param_8 + 0xc))(param_8,0x40,iVar7);
      if (iVar5 == 0) {
        uVar16 = uStack_1fc;
        if (-1 < (int)((uStack_200 & 0xff) << 0x1f)) {
          uVar16 = (uStack_200 & 0xff) >> 1;
        }
        if (((uVar16 == 0) || (iVar4 == 0)) || (iVar7 != iVar3)) break;
        if (piStack_21c == piStack_218) {
          func_0x0c077c88(&piStack_208,&piStack_21c,&piStack_218);
        }
        *piStack_21c = iVar4;
        iVar4 = 0;
        piStack_21c = piStack_21c + 1;
      }
      else {
        if (*param_10 == param_11) {
          func_0x0c077c88(param_9,param_10,&param_11);
        }
        piVar1 = (int *)*param_10;
        iVar4 = iVar4 + 1;
        *param_10 = (int)(piVar1 + 1);
        *piVar1 = iVar7;
      }
      func_0x0c076be0(*param_1);
    }
    if ((piStack_208 != piStack_21c) && (iVar4 != 0)) {
      if (piStack_21c == piStack_218) {
        func_0x0c077c88(&piStack_208,&piStack_21c,&piStack_218);
      }
      *piStack_21c = iVar4;
      piStack_21c = piStack_21c + 1;
    }
    if (0 < iStack_228) {
      if ((*param_1 != 0) && (iVar4 = func_0x0c076bfc(), iVar4 == -1)) {
        *param_1 = 0;
      }
      iVar4 = *param_1;
      if ((param_2 == 0) || (iVar7 = func_0x0c076bfc(param_2), iVar7 == -1)) {
        param_2 = 0;
      }
      if (((param_2 == 0) == (iVar4 == 0)) || (iVar4 = func_0x0c076bfc(*param_1), iVar4 != iVar2))
      goto LAB_0c45a574;
      func_0x0c076be0(*param_1);
      do {
        if ((*param_1 != 0) && (iVar4 = func_0x0c076bfc(), iVar4 == -1)) {
          *param_1 = 0;
        }
        iVar4 = *param_1;
        if ((param_2 == 0) || (iVar7 = func_0x0c076bfc(param_2), iVar7 == -1)) {
          param_2 = 0;
        }
        if ((param_2 == 0) == (iVar4 == 0)) goto LAB_0c45a574;
        uVar6 = func_0x0c076bfc(*param_1);
        iVar4 = (**(code **)(*param_8 + 0xc))(param_8,0x40,uVar6);
        if (iVar4 == 0) goto LAB_0c45a574;
        if (*param_10 == param_11) {
          func_0x0c077c88(param_9,param_10,&param_11);
        }
        uVar6 = func_0x0c076bfc(*param_1);
        puVar13 = (undefined4 *)*param_10;
        *param_10 = (int)(puVar13 + 1);
        *puVar13 = uVar6;
        iStack_228 = iStack_228 + -1;
        func_0x0c076be0(*param_1);
      } while (iStack_228 != 0);
    }
    if (*param_10 == *param_9) goto LAB_0c45a574;
  }
LAB_0c45a4e2:
  uStack_224 = uStack_224 + 1;
  puStack_22c = (uint *)((int)puStack_22c + 1);
  if (uStack_224 == 4) goto LAB_0c45a4ec;
  goto LAB_0c45a414;
code_r0x0c45a770:
  if ((param_5 & 0x200) != 0) {
    puVar11 = puStack_1ec;
    uVar16 = uStack_1f0;
    if (-1 < (int)(uStack_1f4 << 0x1f)) {
      puVar11 = &uStack_1f0;
      uVar16 = uStack_1f4 >> 1 & 0x7f;
    }
    if (puVar9 != puVar11 + uVar16) goto LAB_0c45a574;
  }
  goto LAB_0c45a4e2;
LAB_0c45a4ec:
  if (puVar17 == (uint *)0x0) {
LAB_0c45a4f4:
    if (piStack_208 != piStack_21c) {
      iVar4 = 0;
      uStack_1c4 = 0;
      func_0x0c06f092(&uStack_200,piStack_208,piStack_21c,&uStack_1c4);
      if (uStack_1c4 != 0) {
code_r0x0c45aa3c:
        *param_6 = *param_6 | 4;
        goto LAB_0c45a582;
      }
    }
    iVar4 = 1;
  }
  else {
    uVar16 = 1;
    while( true ) {
      if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
        uVar14 = puVar17[1];
      }
      else {
        uVar14 = (uint)(byte)((byte)*puVar17 >> 1);
      }
      if (uVar14 <= uVar16) goto LAB_0c45a4f4;
      if ((*param_1 != 0) && (iVar2 = func_0x0c076bfc(), iVar2 == -1)) {
        *param_1 = 0;
      }
      iVar2 = *param_1;
      if ((param_2 == 0) || (iVar3 = func_0x0c076bfc(param_2), iVar3 == -1)) {
        param_2 = 0;
      }
      if ((param_2 == 0) == (iVar2 == 0)) break;
      uVar14 = func_0x0c076bfc(*param_1);
      puVar9 = puVar17 + 1;
      if ((int)((uint)(byte)*puVar17 << 0x1f) < 0) {
        puVar9 = (uint *)puVar17[2];
      }
      if (uVar14 != puVar9[uVar16]) break;
      uVar16 = uVar16 + 1;
      func_0x0c076be0(*param_1);
    }
LAB_0c45a574:
    iVar4 = 0;
    *param_6 = *param_6 | 4;
  }
LAB_0c45a582:
  func_0x0c076980(&iStack_1d0);
  func_0x0c076980(&uStack_1dc);
  func_0x0c076980(&uStack_1e8);
  func_0x0c076980(&uStack_1f4);
  func_0x0c0761d8(&uStack_200);
  if (piStack_208 != (int *)0x0) {
    (*pcStack_204)();
  }
  return iVar4;
}


