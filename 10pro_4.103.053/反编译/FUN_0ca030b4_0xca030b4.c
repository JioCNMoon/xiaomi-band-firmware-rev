// FUN_0ca030b4 @ 0xca030b4  (thumb)

int FUN_0ca030b4(int param_1,char *param_2)

{
  char cVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  iVar11 = *(int *)(param_2 + 0xa0);
  if (iVar11 != 0) goto LAB_0ca0320c;
  uVar17 = *(undefined8 *)(param_1 + 0x30);
  pcVar10 = param_2;
  do {
    uVar3 = (ulonglong)uVar17 >> 0x20;
    uVar12 = (undefined4)uVar17;
    *(undefined8 *)(param_2 + 0xb0) = uVar17;
    param_2[0xb8] = '\0';
    param_2[0xb9] = '\0';
    param_2[0xba] = '\0';
    param_2[0xbb] = '\0';
    if (*param_2 == '\0') {
      uVar16 = uVar17;
      while( true ) {
        iVar5 = FUN_0ca03f2c(param_1,pcVar10,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
        if (iVar5 < 0) {
          return -5;
        }
        uVar4 = (*(uint *)(param_2 + 0xb8) & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff) * 0x20;
        cVar1 = *(char *)(*(int *)(param_1 + 0x70) + uVar4);
        if ((cVar1 == '\0') || (cVar1 == -0x1b)) goto LAB_0ca032a0;
        uVar16 = FUN_0ca044d8(param_1,param_2 + 0xa0);
        pcVar10 = (char *)((ulonglong)uVar16 >> 0x20);
        iVar5 = (int)uVar16;
        if (iVar5 < 0) break;
        uVar16 = *(undefined8 *)(param_2 + 0xb0);
      }
    }
    else {
      uVar16 = func_0x0cbbb1f8(param_2 + 1);
      uVar8 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar4 = (int)uVar16 + 1;
      uVar14 = (uint)((int)((ulonglong)uVar4 * 0x4ec4ec4f >> 0x20) << 0x16) >> 0x18;
      if ((uVar14 * 0xf3 + uVar4 & 0xff) == 0) {
        uVar4 = uVar14 - 1;
        if (0x13 < uVar4) {
          FUN_0ca3dfe4(0x2ccf834c,0x697);
LAB_0ca032a0:
          uVar12 = *(undefined4 *)(param_1 + 0x48);
          uVar8 = *(undefined4 *)(param_1 + 0x4c);
          *(uint *)(param_2 + 0x70) = uVar4 & 0xffff | uVar4 << 0x10;
          *(undefined4 *)(param_2 + 0x78) = uVar12;
          *(undefined4 *)(param_2 + 0x7c) = uVar8;
          *(undefined4 *)(param_2 + 0x88) = uVar12;
          *(undefined4 *)(param_2 + 0x8c) = uVar8;
          *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_2 + 0xa8);
          *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0xac);
          *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0xa8);
          *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_2 + 0xac);
          *(undefined8 *)(param_2 + 0x98) = uVar17;
          return 0;
        }
      }
      else {
        uVar14 = uVar14 + 1 & 0xff;
      }
      uVar14 = uVar14 + 1 & 0xff;
      uVar4 = uVar14;
      while( true ) {
        iVar5 = FUN_0ca03f2c(param_1,uVar8,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
        if (iVar5 < 0) {
          return -5;
        }
        iVar5 = (*(uint *)(param_2 + 0xb8) & *(int *)(param_1 + 0x18) - 1U >> 5 & 0x7ff) * 0x20;
        cVar1 = *(char *)(*(int *)(param_1 + 0x70) + iVar5);
        if ((cVar1 == '\0') || (cVar1 == -0x1b)) {
          uVar2 = (undefined2)iVar5;
          if (uVar14 == uVar4) {
            uVar8 = *(undefined4 *)(param_1 + 0x48);
            uVar9 = *(undefined4 *)(param_1 + 0x4c);
            *(undefined2 *)(param_2 + 0x72) = uVar2;
            *(undefined4 *)(param_2 + 0x88) = uVar8;
            *(undefined4 *)(param_2 + 0x8c) = uVar9;
            *(undefined4 *)(param_2 + 0x98) = uVar12;
            *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0xa8);
            *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_2 + 0xac);
            *(int *)(param_2 + 0x9c) = (int)uVar3;
          }
          else if (uVar4 == 1) {
            uVar12 = *(undefined4 *)(param_1 + 0x4c);
            *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(param_1 + 0x48);
            *(undefined4 *)(param_2 + 0x7c) = uVar12;
            *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(param_2 + 0xa8);
            *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(param_2 + 0xac);
            *(undefined2 *)(param_2 + 0x70) = uVar2;
            return 0;
          }
          uVar17 = FUN_0ca044d8(param_1,param_2 + 0xa0);
          uVar4 = uVar4 - 1 & 0xff;
        }
        else {
          uVar17 = FUN_0ca044d8(param_1,param_2 + 0xa0);
          uVar4 = uVar14;
        }
        uVar8 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar5 = (int)uVar17;
        if (iVar5 < 0) break;
        uVar17 = *(undefined8 *)(param_2 + 0xb0);
      }
    }
    if (iVar5 != -0x1c) {
      return iVar5;
    }
    if (iVar11 == 0) {
      return -0x1c;
    }
    iVar5 = FUN_0ca046fc(param_1,*(undefined4 *)(param_2 + 0xa8));
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar6 = FUN_0ca03e6c(param_1);
    if (iVar6 < 0) {
      return iVar6;
    }
    uVar17 = FUN_0ca03e3c(param_1,iVar5);
    *(undefined8 *)(param_1 + 0x48) = uVar17;
    func_0x0cbbb510(*(undefined4 *)(param_1 + 0x70),0,*(undefined4 *)(param_1 + 0x18));
    uVar4 = *(uint *)(param_1 + 0x48);
    iVar5 = *(int *)(param_1 + 0x4c);
    if (*(byte *)(param_1 + 0x6d) != 0) {
      uVar14 = *(byte *)(param_1 + 0x6d) - 1;
      uVar13 = uVar4 + 1;
      iVar6 = iVar5 + (uint)(0xfffffffe < uVar4);
      do {
        iVar7 = FUN_0ca03e08(param_1,*(undefined4 *)(param_1 + 0x70),uVar4,iVar5,1);
        if (iVar7 < 0) {
          return iVar7;
        }
        bVar15 = 0xfffffffe < uVar4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + (uint)bVar15;
      } while (iVar6 + (uint)CARRY4(uVar13,uVar14) != iVar5 || uVar13 + uVar14 != uVar4);
    }
LAB_0ca0320c:
    *(int *)(param_2 + 0xa8) = iVar11;
    *(int *)(param_2 + 0xac) = iVar11 >> 0x1f;
    uVar17 = FUN_0ca03e3c(param_1,iVar11);
    pcVar10 = (char *)((ulonglong)uVar17 >> 0x20);
  } while( true );
}


