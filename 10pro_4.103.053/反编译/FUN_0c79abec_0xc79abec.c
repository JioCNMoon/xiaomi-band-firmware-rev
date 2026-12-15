// FUN_0c79abec @ 0xc79abec  (thumb)

undefined4 FUN_0c79abec(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x5f0);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc975e8,0x2cca1904,0x2cde2640);
  }
  else {
    func_0x0c596e18(puVar2,0,0x13a);
    puVar9 = (uint *)0x2cde2718;
    *(undefined1 *)((int)puVar2 + 5) = 1;
    *puVar2 = 0x11;
    iVar3 = 0;
    do {
      iVar8 = iVar3;
      puVar9 = puVar9 + 1;
      uVar7 = *puVar9;
      *(uint *)((int)puVar2 + iVar8 * 0x12 + 8) = uVar7;
      if (uVar7 == 0x205) {
        *(undefined1 *)((int)puVar2 + iVar8 * 0x12 + 0xd) = 1;
LAB_0c79ac70:
      }
      else {
        if (0x212 < uVar7) goto LAB_0c79ac70;
        if (uVar7 < 0x20a) {
          if (uVar7 == 0x46) {
            iStack_128 = 0;
            iVar3 = FUN_0c54c8ac(0x2cc97514,&iStack_128);
            if (iVar3 == 0) {
              *(int *)((int)puVar2 + iVar8 * 0x12 + 0xe) = iStack_128;
              FUN_0c54bedc(0x2cc97514);
              goto joined_r0x0c79ae0c;
            }
          }
          else if (uVar7 == 0x47) {
            iStack_128 = 0;
            iStack_124 = 0;
            iVar3 = FUN_0c54c9d0(0x2cc97538,&iStack_128);
            if ((iVar3 == 0) && (iStack_128 != 0 || iStack_124 != 0)) {
              *(int *)((int)puVar2 + iVar8 * 0x12 + 0xe) = iStack_128;
              *(int *)((int)puVar2 + iVar8 * 0x12 + 0x12) = iStack_124;
              FUN_0c54bedc(0x2cc97538);
            }
            else {
              iStack_12c = 0;
              iVar3 = FUN_0c54c8ac(0x2cc9755c,&iStack_12c);
              if ((iVar3 != 0) || (iStack_12c == 0)) goto LAB_0c79ac70;
              *(int *)((int)puVar2 + iVar8 * 0x12 + 0xe) = iStack_12c;
              FUN_0c54bedc(0x2cc9755c);
            }
            goto joined_r0x0c79ae0c;
          }
          goto LAB_0c79ac70;
        }
        switch(uVar7) {
        case 0x20a:
          iStack_128 = (uint)iStack_128._1_3_ << 8;
          iVar3 = FUN_0c54c674(0x2cc9747c,&iStack_128);
          if (iVar3 != 0) goto LAB_0c79ac70;
          cVar6 = (char)iStack_128;
          if ((char)iStack_128 != '\0') {
            cVar6 = '\x01';
          }
          *(char *)((int)puVar2 + iVar8 * 0x12 + 0xd) = cVar6;
          FUN_0c54bedc(0x2cc9747c);
          break;
        case 0x20b:
          iVar3 = FUN_0c54c948(0x2cc9749c,0xffffffff);
          if (iVar3 < 0) {
            FUN_0ca46938(&iStack_128,0x100,0x2cc974b8,0x2cc8ea2c,0x2cc8e9f0,1);
            piVar4 = (int *)FUN_0ca57fd4(0x5f0);
            if (piVar4 != (int *)0x0) {
              iVar3 = FUN_0c79a50c(&iStack_128,piVar4,0x5f0);
              if ((0 < iVar3) && (*piVar4 != 0)) {
                iVar3 = 0;
                do {
                  iVar5 = iVar3 + 1;
                  if (*(int *)((int)piVar4 + iVar3 * 0x12 + 8) == 0x20b) {
                    uVar1 = *(undefined1 *)((int)piVar4 + iVar3 * 0x12 + 0xd);
                    *(undefined4 *)((int)puVar2 + iVar8 * 0x12 + 0xe) =
                         *(undefined4 *)((int)piVar4 + iVar3 * 0x12 + 0xe);
                    *(undefined1 *)((int)puVar2 + iVar8 * 0x12 + 0xd) = uVar1;
                    FUN_0ca57f88(piVar4);
                    goto LAB_0c79ac70;
                  }
                  iVar3 = iVar5;
                } while (iVar5 != *piVar4);
              }
              FUN_0ca57f88(piVar4);
            }
            *(undefined2 *)((int)puVar2 + iVar8 * 0x12 + 0x10) = 0;
            *(undefined2 *)((int)puVar2 + iVar8 * 0x12 + 0xe) = 0x32;
            *(undefined1 *)((int)puVar2 + iVar8 * 0x12 + 0xd) = 1;
          }
          else {
            *(int *)((int)puVar2 + iVar8 * 0x12 + 0xe) = iVar3;
            *(bool *)((int)puVar2 + iVar8 * 0x12 + 0xd) = iVar3 != 0;
            FUN_0c54bedc(0x2cc9749c);
          }
          break;
        case 0x20c:
          iStack_128 = (uint)iStack_128._1_3_ << 8;
          iVar3 = FUN_0c54c674(0x2cc974c4,&iStack_128);
          if (iVar3 != 0) goto LAB_0c79ac70;
          cVar6 = (char)iStack_128;
          if ((char)iStack_128 != '\0') {
            cVar6 = '\x01';
          }
          *(char *)((int)puVar2 + iVar8 * 0x12 + 0xd) = cVar6;
          FUN_0c54bedc(0x2cc974c4);
          break;
        case 0x20d:
          iVar3 = FUN_0c54c948(0x2cc974dc,0xffffffff);
          if (iVar3 < 0) goto LAB_0c79ac70;
          *(int *)((int)puVar2 + iVar8 * 0x12 + 0xe) = iVar3;
          *(undefined1 *)((int)puVar2 + iVar8 * 0x12 + 0xd) = 1;
          FUN_0c54bedc(0x2cc974dc);
          break;
        default:
          goto LAB_0c79ac70;
        case 0x212:
          iVar3 = FUN_0c54c948(0x2cc974f8,0xffffffff);
          if (iVar3 < 0) goto LAB_0c79ac70;
          *(int *)((int)puVar2 + iVar8 * 0x12 + 0xe) = iVar3;
          *(undefined1 *)((int)puVar2 + iVar8 * 0x12 + 0xd) = 1;
          FUN_0c54bedc(0x2cc974f8);
        }
      }
joined_r0x0c79ae0c:
      iVar3 = iVar8 + 1;
    } while (iVar8 + 1 != 0x11);
    FUN_0ca46938(&iStack_128,0x100,0x2cc974b8,0x2cc8ea2c,0x2cc8e9f0,1);
    iVar3 = FUN_0c79a574(&iStack_128,puVar2,0x13a);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cc9765c,0x2cca1904,0x2cde2640,iVar8 + 1);
      FUN_0ca57f88(puVar2);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cc97620,0x2cca1904,0x2cde2640,iVar3);
    FUN_0ca57f88(puVar2);
  }
  return 0xffffffff;
}


