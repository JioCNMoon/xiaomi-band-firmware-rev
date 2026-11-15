//  @ 0xc28a050  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c30a0f2) overlaps instruction at (ram,0x0c30a0f0)
    */

void FUN_0c28a050(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c68b293,0x2c6c39bf);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar2 = 4;
    uVar8 = 0x2c685832;
  }
  else {
    pcVar9 = *(char **)(param_1 + 0x18);
    if (*pcVar9 == '\x02') {
      switch(pcVar9[1]) {
      case '/':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
        func_0x0c05f5fc(pcVar9);
        func_0x0c05f5fc(pcVar9,0x34,0x70);
        func_0x0c05f5fc(pcVar9,0x35,0x6d);
        func_0x0c05f5fc(pcVar9,0x36,0x5d);
        func_0x0c05f5fc(pcVar9,0x37,0x50);
        func_0x0c05f5fc(pcVar9,0x38);
        func_0x0c05f5fc(pcVar9,0x39,0x34);
        func_0x0c05f5fc(pcVar9,0x3a,0x7f);
        func_0x0c05f5fc(pcVar9,0x3b,0x7d);
        func_0x0c05f5fc(pcVar9,0x3c,0x78);
        func_0x0c05f5fc(pcVar9,0x3d,0x74);
      case '.':
        func_0x0c05f5fc(pcVar9,0x3e,0x70);
        func_0x0c05f5fc(pcVar9,0x3f,0x6d);
        func_0x0c05f5fc(pcVar9);
        func_0x0c05f5fc(pcVar9,0x41,0x50);
        func_0x0c05f5fc(pcVar9,0x42,0x38);
        func_0x0c05f5fc(pcVar9,0x43,0x34);
        func_0x0c05f590(pcVar9,0xb0,&stack0xfffffff8,2);
        func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
        func_0x0c05f590(pcVar9,0xf0,0x2c6f3e74,0x189);
        func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
        func_0x0c05f590(pcVar9,0xf0,0x2c6f418c,0x15e);
        func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
        func_0x0c05f590(pcVar9,0xf0,0x2c6f42ea,0x21f);
        func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
        func_0x0c05f590(pcVar9,0xf0,0x2c6f3d04,0xc0);
        func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
        func_0x0c05f590(pcVar9,0xf0,0x2c6f3dc4,0x60);
        func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
        func_0x0c05f590(pcVar9,0xf0,0x2c6f3e24,0x30);
        goto code_r0x0c30a1f4;
      case ':':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case ';':
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case '<':
        goto code_r0x0c30a1f4;
      case '=':
        goto code_r0x0c30a208;
      default:
        goto LAB_0c28a076;
      }
    }
    uVar2 = 3;
    uVar8 = 0x2c68585a;
  }
  func_0x0c06b0e8(uVar2,uVar8,0x2c68b293,0x2c6c39bf);
LAB_0c28a076:
  return;
code_r0x0c30a4dc:
  uVar12 = uVar12 + 1;
  if (uVar12 == 6) goto code_r0x0c30a4e2;
  goto code_r0x0c30a49e;
code_r0x0c30a7ac:
  uVar12 = uVar12 + 1;
  if (uVar12 == 4) goto code_r0x0c30a7b2;
  goto code_r0x0c30a76e;
code_r0x0c30a1f4:
  func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
code_r0x0c30a208:
  func_0x0c05f590(pcVar9,0xf0,0x2c6f3c6c,0x95);
  func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
  func_0x0c05f590(pcVar9,0xf0,0x2c6f3ffd,399);
  func_0x0c05f590(pcVar9,0xb2,&stack0xfffffff8,2);
  func_0x0c05f590(pcVar9,0xf0,0x2c6f3e54,0x20);
  iVar4 = func_0x0c05f650(pcVar9);
  if (iVar4 < 0) {
    func_0x0c06b0e8(1,0x2c6f334a);
code_r0x0c309dea:
    func_0x0c06b0e8(3,0x2c6f3395,iVar4);
    func_0x0c06b0e8(1,0x2c6f3260,iVar4);
    func_0x0c06b0e8(1,0x2c6f33ac,iVar4);
  }
  else {
    iVar4 = func_0x0c4616c8(pcVar9);
    if (iVar4 < 0) {
      func_0x0c06b0e8(1,0x2c6f336f,iVar4);
      func_0x0c0707a4(pcVar9);
      goto code_r0x0c309dea;
    }
  }
  func_0x0c06b0e8(1,0x2c6f33cf);
  puVar3 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f33e5,0xfffffff4);
    iVar10 = -0xc;
code_r0x0c309e24:
    func_0x0c06b0e8(1,0x2c6f35ce,iVar10);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3413);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(10000);
    iVar4 = func_0x0c06eb54(2);
    if (iVar4 == 0) {
      uVar2 = 0x2c6f3425;
code_r0x0c30a2b6:
      func_0x0c06b0e8(1,uVar2,0xffffffed);
      iVar10 = -0x13;
code_r0x0c30a2c0:
      func_0x0c0707a4(puVar3);
      goto code_r0x0c309e24;
    }
    piVar7 = (int *)func_0x0c06eb28();
    if (piVar7 == (int *)0x0) {
      uVar2 = 0x2c6f344e;
      goto code_r0x0c30a2b6;
    }
    iVar10 = (**(code **)*piVar7)(piVar7,0x3d,3);
    if ((iVar10 < 0) || (iVar10 = (**(code **)*piVar7)(piVar7,1,3), iVar10 < 0)) {
      uVar2 = 0x2c6f347d;
code_r0x0c30a2ea:
      func_0x0c06b0e8(1,uVar2,iVar10);
      goto code_r0x0c30a2c0;
    }
    iVar10 = (**(code **)(*piVar7 + 8))(piVar7,0x3d,1);
    if (iVar10 < 0) {
      uVar2 = 0x2c6f34ad;
      goto code_r0x0c30a2ea;
    }
    puVar3[5] = 0x3d;
    *puVar3 = 10000000;
    puVar3[6] = piVar7;
    puVar3[3] = iVar4;
    puVar3[4] = 0;
    puVar3[1] = 0;
    puVar3[2] = 1;
    puVar5 = (undefined4 *)func_0x0c071140(0x1e88);
    if (puVar5 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar10 = -0xc;
code_r0x0c30a39e:
      func_0x0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar10);
      goto code_r0x0c30a2c0;
    }
    iVar4 = 0;
    puVar5[0x68] = puVar3;
    puVar6 = puVar5;
    puRam200b4998 = puVar5;
    do {
      *(char *)(puVar6 + 0xd) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *puVar6 = 0x1a;
      puVar6[1] = 0x50;
      puVar6[9] = puVar5;
      puVar6[10] = 40000;
      puVar6[0xb] = 600000;
      puVar6[0xc] = 10000;
      puVar6[3] = 0x2c6f6784;
      puVar6 = puVar6 + 0xe;
    } while (iVar4 != 6);
    func_0x0c0589b0(1);
    iVar10 = func_0x0c058a38();
    if (iVar10 == 0) {
      piVar7 = *(int **)(puVar5[0x68] + 0x18);
      (**(code **)(*piVar7 + 8))(piVar7,*(undefined1 *)(puVar5[0x68] + 8),0);
      puVar6 = *(undefined4 **)(puVar5[0x68] + 0x18);
      iVar10 = (**(code **)*puVar6)(puVar6,*(undefined1 *)(puVar5[0x68] + 4),2);
      if (iVar10 < 0) {
        uVar2 = 3;
        uVar8 = 0x2c6f3518;
        goto code_r0x0c30a402;
      }
      piVar7 = *(int **)(puVar5[0x68] + 0x18);
      iVar4 = (**(code **)(*piVar7 + 0x14))
                        (piVar7,*(undefined1 *)(puVar5[0x68] + 4),&UNK_0c0dc49d,puVar5);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar10 = -5;
      }
      else {
        piVar7 = *(int **)(puVar5[0x68] + 0x18);
        iVar10 = (**(code **)(*piVar7 + 4))(piVar7,*(undefined1 *)(puVar5[0x68] + 4),2,0);
        if (-1 < iVar10) {
          uVar12 = 0;
code_r0x0c30a49e:
          iVar10 = func_0x0c0451f0(puVar5 + uVar12 * 0xe,uVar12);
          uVar13 = uVar12 & 0xff;
          if (-1 < iVar10) goto code_r0x0c30a4dc;
          func_0x0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar12,iVar10);
          while (uVar13 != 0) {
            uVar13 = uVar13 - 1 & 0xff;
            func_0x0c0441a8(puVar5 + uVar13 * 0xe,uVar13);
          }
          goto code_r0x0c30a48a;
        }
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar10);
code_r0x0c30a48a:
        (**(code **)(**(int **)(puVar5[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar5[0x68] + 0x18),&UNK_0c0dc49d);
      }
    }
    else {
      iVar10 = -iVar10;
      uVar2 = 4;
      uVar8 = 0x2c6f34f7;
code_r0x0c30a402:
      func_0x0c06b0e8(uVar2,uVar8,0x2c6f459b,iVar10);
    }
    func_0x0c0707a4(puVar5);
    if (iVar10 < 0) goto code_r0x0c30a39e;
  }
code_r0x0c30a4e2:
  puVar3 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar10 = -0xc;
code_r0x0c30a4fc:
    func_0x0c06b0e8(1,0x2c6f368f,iVar10);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3620);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(20000);
    iVar4 = func_0x0c06eb54(2);
    if (iVar4 == 0) {
      uVar2 = 0x2c6f3425;
code_r0x0c30a534:
      func_0x0c06b0e8(1,uVar2,0xffffffed);
      iVar10 = -0x13;
code_r0x0c30a53e:
      func_0x0c0707a4(puVar3);
      goto code_r0x0c30a4fc;
    }
    piVar7 = (int *)func_0x0c06eb28();
    if (piVar7 == (int *)0x0) {
      uVar2 = 0x2c6f344e;
      goto code_r0x0c30a534;
    }
    iVar10 = (**(code **)*piVar7)(piVar7,0x3d,3);
    if ((iVar10 < 0) || (iVar10 = (**(code **)*piVar7)(piVar7,1,3), iVar10 < 0)) {
      uVar2 = 0x2c6f347d;
code_r0x0c30a568:
      func_0x0c06b0e8(1,uVar2,iVar10);
      goto code_r0x0c30a53e;
    }
    iVar10 = (**(code **)(*piVar7 + 8))(piVar7,0x3d,1);
    if (iVar10 < 0) {
      uVar2 = 0x2c6f34ad;
      goto code_r0x0c30a568;
    }
    puVar3[5] = 0x3d;
    *puVar3 = 10000000;
    puVar3[6] = piVar7;
    puVar3[3] = iVar4;
    puVar3[4] = 0;
    puVar3[1] = 0;
    puVar3[2] = 1;
    puVar5 = (undefined4 *)func_0x0c071140(0x1080);
    if (puVar5 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar10 = -0xc;
code_r0x0c30a5d2:
      func_0x0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar10);
      goto code_r0x0c30a53e;
    }
    iVar4 = 0;
    puRam200b4858 = puVar5;
    puVar5[0x52] = puVar3;
    puVar6 = puVar5;
    do {
      *(char *)(puVar6 + 0xd) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *puVar6 = 0x1a;
      puVar6[1] = 0x50;
      puVar6[9] = puVar5;
      puVar6[10] = 40000;
      puVar6[0xb] = 400000;
      puVar6[0xc] = 10000;
      puVar6[3] = 0x2c6f67ac;
      puVar6 = puVar6 + 0xf;
    } while (iVar4 != 4);
    piVar7 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar7 + 8))(piVar7,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    func_0x0c06e82c(100);
    piVar7 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar7 + 8))(piVar7,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar10 = func_0x0c0513ac();
    if (iVar10 == 0) {
      func_0x0c051284(2,1);
      puVar6 = *(undefined4 **)(puVar5[0x52] + 0x18);
      iVar10 = (**(code **)*puVar6)(puVar6,*(undefined1 *)(puVar5[0x52] + 4),1);
      if (iVar10 < 0) {
        func_0x0c06b0e8(3,0x2c6f3518,0x2c6f458b,iVar10);
      }
      else {
        piVar7 = *(int **)(puVar5[0x52] + 0x18);
        iVar4 = (**(code **)(*piVar7 + 0x14))
                          (piVar7,*(undefined1 *)(puVar5[0x52] + 4),&UNK_0c0d2b59,puVar5);
        if (iVar4 == 0) {
          func_0x0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
          iVar10 = -5;
        }
        else {
          piVar7 = *(int **)(puVar5[0x52] + 0x18);
          iVar10 = (**(code **)(*piVar7 + 4))(piVar7,*(undefined1 *)(puVar5[0x52] + 4),2,0);
          if (-1 < iVar10) {
            uVar12 = 0;
code_r0x0c30a76e:
            iVar10 = func_0x0c0451f0(puVar5 + uVar12 * 0xf,uVar12);
            uVar13 = uVar12 & 0xff;
            if (-1 < iVar10) goto code_r0x0c30a7ac;
            func_0x0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar12,iVar10);
            while (uVar13 != 0) {
              uVar13 = uVar13 - 1 & 0xff;
              func_0x0c0441a8(puVar5 + uVar13 * 0xf,uVar13);
            }
            goto code_r0x0c30a75a;
          }
          func_0x0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar10);
code_r0x0c30a75a:
          (**(code **)(**(int **)(puVar5[0x52] + 0x18) + 0x18))
                    (*(int **)(puVar5[0x52] + 0x18),&UNK_0c0d2b59);
        }
      }
    }
    else {
      iVar10 = -iVar10;
      func_0x0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar10);
      piVar7 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar7 + 8))(piVar7,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    }
    func_0x0c0707a4(puVar5);
    if (iVar10 < 0) goto code_r0x0c30a5d2;
  }
code_r0x0c30a7b2:
  piVar7 = (int *)func_0x0c0711f4(0x2c);
  if (piVar7 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f36b3);
    iVar4 = -0xc;
  }
  else {
    iVar4 = func_0x0c06ea68(6);
    if (iVar4 == 0) {
      uVar2 = 0x2c6f36d0;
    }
    else {
      puVar3 = (undefined4 *)func_0x0c06eb28();
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar7 + 2) = 0x28;
        *piVar7 = iVar4;
        piVar7[1] = (int)puVar3;
        piVar7[3] = 400000;
        piVar7[7] = 0x46;
        piVar7[8] = 0x44;
        piVar7[9] = 0x45;
        piVar7[10] = 0x47;
        (**(code **)*puVar3)(puVar3,0x39,3);
        (**(code **)(*(int *)piVar7[1] + 8))((int *)piVar7[1],0x39,1);
        (*(code *)**(undefined4 **)piVar7[1])((undefined4 *)piVar7[1],(char)piVar7[8],3);
        (*(code *)**(undefined4 **)piVar7[1])((undefined4 *)piVar7[1],(char)piVar7[7],2);
        (*(code *)**(undefined4 **)piVar7[1])((undefined4 *)piVar7[1],(char)piVar7[9],3);
        (*(code *)**(undefined4 **)piVar7[1])((undefined4 *)piVar7[1],(char)piVar7[10],0);
        bVar11 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar2 = getBasePriority();
          bVar11 = (byte)uVar2;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar7[1] + 0x14))
                  ((int *)piVar7[1],(char)piVar7[7],&UNK_0c19f9bd,piVar7);
        (**(code **)(*(int *)piVar7[1] + 4))((int *)piVar7[1],(char)piVar7[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar11);
        }
        (**(code **)(*(int *)piVar7[1] + 8))((int *)piVar7[1],(char)piVar7[8],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar7[1] + 8))((int *)piVar7[1],(char)piVar7[9],1);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar7[1] + 8))((int *)piVar7[1],(char)piVar7[9],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar7[1] + 8))((int *)piVar7[1],(char)piVar7[9],1);
        func_0x0c049d4c(20000);
        iVar4 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824,piVar7);
        if (iVar4 == 0) {
          return;
        }
        func_0x0c06b0e8(3,0x2c5db2f6,iVar4);
        func_0x0c0707a4(piVar7);
        if (-1 < iVar4) {
          return;
        }
        func_0x0c06b0e8(3,0x2c6f36f0);
        goto code_r0x0c30a7c8;
      }
      uVar2 = 0x2c6f29f7;
    }
    func_0x0c06b0e8(3,uVar2);
    func_0x0c0707a4(piVar7);
    iVar4 = -0x13;
  }
code_r0x0c30a7c8:
  func_0x0c06b0e8(1,0x2c6f3710,iVar4);
  return;
}


