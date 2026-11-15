// getHr @ 0xc30a050  (thumb)

void getHr(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int unaff_r7;
  uint uVar12;
  
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  func_0x0c05f5fc();
  *(undefined2 *)(unaff_r7 + 0x28) = 6;
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0xa507;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0x2f09;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0x8e0a;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0xae0c;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0x730d;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0xd60d;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0x80e;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0x9f0e;
  func_0x0c05f590();
  func_0x0c05f590();
  *(undefined2 *)(unaff_r7 + 0x28) = 0x106;
  func_0x0c05f590();
  func_0x0c05f590();
  iVar3 = func_0x0c05f650();
  if (iVar3 < 0) {
    func_0x0c06b0e8(1,0x2c6f334a);
LAB_0c309dea:
    func_0x0c06b0e8(3,0x2c6f3395,iVar3);
    func_0x0c06b0e8(1,0x2c6f3260,iVar3);
    func_0x0c06b0e8(1,0x2c6f33ac,iVar3);
  }
  else {
    iVar3 = func_0x0c4616c8();
    if (iVar3 < 0) {
      func_0x0c06b0e8(1,0x2c6f336f,iVar3);
      func_0x0c0707a4();
      goto LAB_0c309dea;
    }
  }
  func_0x0c06b0e8(1,0x2c6f33cf);
  puVar2 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f33e5,0xfffffff4);
    iVar9 = -0xc;
LAB_0c309e24:
    func_0x0c06b0e8(1,0x2c6f35ce,iVar9);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3413);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(10000);
    iVar3 = func_0x0c06eb54(2);
    if (iVar3 == 0) {
      uVar8 = 0x2c6f3425;
LAB_0c30a2b6:
      func_0x0c06b0e8(1,uVar8,0xffffffed);
      iVar9 = -0x13;
LAB_0c30a2c0:
      func_0x0c0707a4(puVar2);
      goto LAB_0c309e24;
    }
    piVar6 = (int *)func_0x0c06eb28();
    if (piVar6 == (int *)0x0) {
      uVar8 = 0x2c6f344e;
      goto LAB_0c30a2b6;
    }
    iVar9 = (**(code **)*piVar6)(piVar6,0x3d,3);
    if ((iVar9 < 0) || (iVar9 = (**(code **)*piVar6)(piVar6,1,3), iVar9 < 0)) {
      uVar8 = 0x2c6f347d;
LAB_0c30a2ea:
      func_0x0c06b0e8(1,uVar8,iVar9);
      goto LAB_0c30a2c0;
    }
    iVar9 = (**(code **)(*piVar6 + 8))(piVar6,0x3d,1);
    if (iVar9 < 0) {
      uVar8 = 0x2c6f34ad;
      goto LAB_0c30a2ea;
    }
    puVar2[5] = 0x3d;
    *puVar2 = 10000000;
    puVar2[6] = piVar6;
    puVar2[3] = iVar3;
    puVar2[4] = 0;
    puVar2[1] = 0;
    puVar2[2] = 1;
    puVar4 = (undefined4 *)func_0x0c071140(0x1e88);
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar9 = -0xc;
LAB_0c30a39e:
      func_0x0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar9);
      goto LAB_0c30a2c0;
    }
    iVar3 = 0;
    puVar4[0x68] = puVar2;
    puVar5 = puVar4;
    puRam200b4998 = puVar4;
    do {
      *(char *)(puVar5 + 0xd) = (char)iVar3;
      iVar3 = iVar3 + 1;
      *puVar5 = 0x1a;
      puVar5[1] = 0x50;
      puVar5[9] = puVar4;
      puVar5[10] = 40000;
      puVar5[0xb] = 600000;
      puVar5[0xc] = 10000;
      puVar5[3] = 0x2c6f6784;
      puVar5 = puVar5 + 0xe;
    } while (iVar3 != 6);
    func_0x0c0589b0(1);
    iVar9 = func_0x0c058a38();
    if (iVar9 == 0) {
      piVar6 = *(int **)(puVar4[0x68] + 0x18);
      (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puVar4[0x68] + 8),0);
      puVar5 = *(undefined4 **)(puVar4[0x68] + 0x18);
      iVar9 = (**(code **)*puVar5)(puVar5,*(undefined1 *)(puVar4[0x68] + 4),2);
      if (iVar9 < 0) {
        uVar8 = 3;
        uVar7 = 0x2c6f3518;
        goto LAB_0c30a402;
      }
      piVar6 = *(int **)(puVar4[0x68] + 0x18);
      iVar3 = (**(code **)(*piVar6 + 0x14))
                        (piVar6,*(undefined1 *)(puVar4[0x68] + 4),&UNK_0c0dc49d,puVar4);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar9 = -5;
      }
      else {
        piVar6 = *(int **)(puVar4[0x68] + 0x18);
        iVar9 = (**(code **)(*piVar6 + 4))(piVar6,*(undefined1 *)(puVar4[0x68] + 4),2,0);
        if (-1 < iVar9) {
          uVar11 = 0;
LAB_0c30a49e:
          iVar9 = func_0x0c0451f0(puVar4 + uVar11 * 0xe,uVar11);
          uVar12 = uVar11 & 0xff;
          if (-1 < iVar9) goto LAB_0c30a4dc;
          func_0x0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar11);
          while (uVar12 != 0) {
            uVar12 = uVar12 - 1 & 0xff;
            func_0x0c0441a8(puVar4 + uVar12 * 0xe,uVar12);
          }
          goto LAB_0c30a48a;
        }
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar9);
LAB_0c30a48a:
        (**(code **)(**(int **)(puVar4[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar4[0x68] + 0x18),&UNK_0c0dc49d);
      }
    }
    else {
      iVar9 = -iVar9;
      uVar8 = 4;
      uVar7 = 0x2c6f34f7;
LAB_0c30a402:
      func_0x0c06b0e8(uVar8,uVar7,0x2c6f459b,iVar9);
    }
    func_0x0c0707a4(puVar4);
    if (iVar9 < 0) goto LAB_0c30a39e;
  }
LAB_0c30a4e2:
  puVar2 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar9 = -0xc;
LAB_0c30a4fc:
    func_0x0c06b0e8(1,0x2c6f368f,iVar9);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3620);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(20000);
    iVar3 = func_0x0c06eb54(2);
    if (iVar3 == 0) {
      uVar8 = 0x2c6f3425;
LAB_0c30a534:
      func_0x0c06b0e8(1,uVar8,0xffffffed);
      iVar9 = -0x13;
LAB_0c30a53e:
      func_0x0c0707a4(puVar2);
      goto LAB_0c30a4fc;
    }
    piVar6 = (int *)func_0x0c06eb28();
    if (piVar6 == (int *)0x0) {
      uVar8 = 0x2c6f344e;
      goto LAB_0c30a534;
    }
    iVar9 = (**(code **)*piVar6)(piVar6,0x3d,3);
    if ((iVar9 < 0) || (iVar9 = (**(code **)*piVar6)(piVar6,1,3), iVar9 < 0)) {
      uVar8 = 0x2c6f347d;
LAB_0c30a568:
      func_0x0c06b0e8(1,uVar8,iVar9);
      goto LAB_0c30a53e;
    }
    iVar9 = (**(code **)(*piVar6 + 8))(piVar6,0x3d,1);
    if (iVar9 < 0) {
      uVar8 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    puVar2[5] = 0x3d;
    *puVar2 = 10000000;
    puVar2[6] = piVar6;
    puVar2[3] = iVar3;
    puVar2[4] = 0;
    puVar2[1] = 0;
    puVar2[2] = 1;
    puVar4 = (undefined4 *)func_0x0c071140(0x1080);
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar9 = -0xc;
LAB_0c30a5d2:
      func_0x0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar9);
      goto LAB_0c30a53e;
    }
    iVar3 = 0;
    puRam200b4858 = puVar4;
    puVar4[0x52] = puVar2;
    puVar5 = puVar4;
    do {
      *(char *)(puVar5 + 0xd) = (char)iVar3;
      iVar3 = iVar3 + 1;
      *puVar5 = 0x1a;
      puVar5[1] = 0x50;
      puVar5[9] = puVar4;
      puVar5[10] = 40000;
      puVar5[0xb] = 400000;
      puVar5[0xc] = 10000;
      puVar5[3] = 0x2c6f67ac;
      puVar5 = puVar5 + 0xf;
    } while (iVar3 != 4);
    piVar6 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    func_0x0c06e82c(100);
    piVar6 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar9 = func_0x0c0513ac();
    if (iVar9 == 0) {
      func_0x0c051284(2,1);
      puVar5 = *(undefined4 **)(puVar4[0x52] + 0x18);
      iVar9 = (**(code **)*puVar5)(puVar5,*(undefined1 *)(puVar4[0x52] + 4),1);
      if (iVar9 < 0) {
        func_0x0c06b0e8(3,0x2c6f3518,0x2c6f458b,iVar9);
      }
      else {
        piVar6 = *(int **)(puVar4[0x52] + 0x18);
        iVar3 = (**(code **)(*piVar6 + 0x14))
                          (piVar6,*(undefined1 *)(puVar4[0x52] + 4),&UNK_0c0d2b59,puVar4);
        if (iVar3 == 0) {
          func_0x0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
          iVar9 = -5;
        }
        else {
          piVar6 = *(int **)(puVar4[0x52] + 0x18);
          iVar9 = (**(code **)(*piVar6 + 4))(piVar6,*(undefined1 *)(puVar4[0x52] + 4),2,0);
          if (-1 < iVar9) {
            uVar11 = 0;
LAB_0c30a76e:
            iVar9 = func_0x0c0451f0(puVar4 + uVar11 * 0xf,uVar11);
            uVar12 = uVar11 & 0xff;
            if (-1 < iVar9) goto LAB_0c30a7ac;
            func_0x0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar11);
            while (uVar12 != 0) {
              uVar12 = uVar12 - 1 & 0xff;
              func_0x0c0441a8(puVar4 + uVar12 * 0xf,uVar12);
            }
            goto LAB_0c30a75a;
          }
          func_0x0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar9);
LAB_0c30a75a:
          (**(code **)(**(int **)(puVar4[0x52] + 0x18) + 0x18))
                    (*(int **)(puVar4[0x52] + 0x18),&UNK_0c0d2b59);
        }
      }
    }
    else {
      iVar9 = -iVar9;
      func_0x0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar9);
      piVar6 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar6 + 8))(piVar6,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    }
    func_0x0c0707a4(puVar4);
    if (iVar9 < 0) goto LAB_0c30a5d2;
  }
LAB_0c30a7b2:
  piVar6 = (int *)func_0x0c0711f4(0x2c);
  if (piVar6 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f36b3);
    iVar3 = -0xc;
  }
  else {
    iVar3 = func_0x0c06ea68(6);
    if (iVar3 == 0) {
      uVar8 = 0x2c6f36d0;
    }
    else {
      puVar2 = (undefined4 *)func_0x0c06eb28();
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar6 + 2) = 0x28;
        *piVar6 = iVar3;
        piVar6[1] = (int)puVar2;
        piVar6[3] = 400000;
        piVar6[7] = 0x46;
        piVar6[8] = 0x44;
        piVar6[9] = 0x45;
        piVar6[10] = 0x47;
        (**(code **)*puVar2)(puVar2,0x39,3);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],0x39,1);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[8],3);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[7],2);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[9],3);
        (*(code *)**(undefined4 **)piVar6[1])((undefined4 *)piVar6[1],(char)piVar6[10],0);
        bVar10 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar8 = getBasePriority();
          bVar10 = (byte)uVar8;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar6[1] + 0x14))
                  ((int *)piVar6[1],(char)piVar6[7],&UNK_0c19f9bd,piVar6);
        (**(code **)(*(int *)piVar6[1] + 4))((int *)piVar6[1],(char)piVar6[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar10);
        }
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[8],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[9],1);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[9],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar6[1] + 8))((int *)piVar6[1],(char)piVar6[9],1);
        func_0x0c049d4c(20000);
        iVar3 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824,piVar6);
        if (iVar3 == 0) {
          return;
        }
        func_0x0c06b0e8(3,0x2c5db2f6,iVar3);
        func_0x0c0707a4(piVar6);
        if (-1 < iVar3) {
          return;
        }
        func_0x0c06b0e8(3,0x2c6f36f0);
        goto LAB_0c30a7c8;
      }
      uVar8 = 0x2c6f29f7;
    }
    func_0x0c06b0e8(3,uVar8);
    func_0x0c0707a4(piVar6);
    iVar3 = -0x13;
  }
LAB_0c30a7c8:
  func_0x0c06b0e8(1,0x2c6f3710,iVar3);
  return;
LAB_0c30a4dc:
  uVar11 = uVar11 + 1;
  if (uVar11 == 6) goto LAB_0c30a4e2;
  goto LAB_0c30a49e;
LAB_0c30a7ac:
  uVar11 = uVar11 + 1;
  if (uVar11 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
}


