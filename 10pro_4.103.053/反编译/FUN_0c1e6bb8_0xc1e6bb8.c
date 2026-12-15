// FUN_0c1e6bb8 @ 0xc1e6bb8  (thumb)

void FUN_0c1e6bb8(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uStack_50;
  int iStack_4c;
  undefined8 uStack_40;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  cRam200fe481 = FUN_0c54c948(0x2cbcfa74,0);
  FUN_0c54c588(0x2cbcb058,0x200fe482,0x2ccef414);
  bVar1 = FUN_0c54c764(0x2cbcfa90,0);
  bRam200fe480 = bRam200fe480 & 0xfe | bVar1 & 1;
  FUN_0ca4ef40(6,0,0x2cbcfca8,0x2cbcb8a4,0x2cbf0f7c,0x2cd7a148,0x200fe482,(int)cRam200fe481,
               bVar1 & 1);
  iRam200cee24 = FUN_0ca2ca58(1,0x40);
  puVar8 = (undefined4 *)0x200cee24;
  if (-1 < iRam200cee24) {
    iVar2 = FUN_0ca61a5c(1,&uStack_50);
    if (iVar2 != 0) goto LAB_0c1e6d9e;
    iStack_30 = uStack_50 + 0xfffff;
    iStack_2c = iStack_4c + (uint)(0xfff00000 < uStack_50);
    uStack_40 = 0xfffff;
    iStack_38 = iVar2;
    iStack_34 = iVar2;
    iStack_28 = iVar2;
    iStack_24 = iVar2;
    iVar2 = FUN_0ca2cb60(iRam200cee24,3,&uStack_40);
    if (iVar2 != 0) goto LAB_0c1e6d9e;
    piRam200fe4c4 = (int *)FUN_0ca57fd4(0x60);
    if (piRam200fe4c4 == (int *)0x0) {
      FUN_0ca2661c(iRam200cee24);
      iRam200cee24 = -1;
    }
    else {
      *piRam200fe4c4 = iRam200cee24;
      uVar3 = FUN_0c1d9534();
      FUN_0c279398(uVar3,piRam200fe4c4,iRam200cee24);
      FUN_0c279504(piRam200fe4c4,1,0xc1e6639);
    }
  }
  do {
    puVar8 = (undefined4 *)0x200fe4d0;
    if (piRam200fe4d0 != (int *)0x0) {
      return;
    }
    if (piRam200fe4cc != (int *)0x0) {
      return;
    }
    if (piRam200fe4c8 != (int *)0x0) {
      return;
    }
    iVar2 = FUN_0c54c004(0x2cbcb058);
    iVar4 = FUN_0c54c004(0x2cbcfa74);
    iVar5 = FUN_0c54c004(0x2cbcfa90);
    if (iVar2 < 0) {
      if (-1 < iVar4) {
        FUN_0c54c260(iVar4);
      }
LAB_0c1e6de2:
      if (iVar5 < 0) goto LAB_0c1e6d66;
LAB_0c1e6d60:
      FUN_0c54c260(iVar5);
LAB_0c1e6d66:
      if (piRam200fe4d0 != (int *)0x0) {
        FUN_0c278508(piRam200fe4d0,0xc1e6599);
        piRam200fe4d0 = (int *)0x0;
      }
      if (piRam200fe4cc != (int *)0x0) {
        FUN_0c278508(piRam200fe4cc,0xc1e6599);
        piRam200fe4cc = (int *)0x0;
      }
      if (piRam200fe4c8 != (int *)0x0) {
        FUN_0c278508(piRam200fe4c8,0xc1e6599);
        piRam200fe4c8 = (int *)0x0;
      }
      return;
    }
    if (iVar4 < 0) {
      FUN_0c54c260(iVar2);
      goto LAB_0c1e6de2;
    }
    if (iVar5 < 0) {
LAB_0c1e6dc0:
      FUN_0c54c260(iVar2);
      FUN_0c54c260(iVar4);
      goto LAB_0c1e6d66;
    }
    piRam200fe4d0 = (int *)FUN_0ca57fd4(0x60);
    if (piRam200fe4d0 == (int *)0x0) {
      piVar6 = (int *)FUN_0ca3dfe4(0x2cbcfcdc,0xb2,0);
LAB_0c1e6db6:
      FUN_0ca3dfe4(0x2cbcfcdc,0xb6,piVar6);
      goto LAB_0c1e6dc0;
    }
    piRam200fe4cc = (int *)FUN_0ca57fd4(0x60);
    if (piRam200fe4cc != (int *)0x0) {
      piVar6 = (int *)FUN_0ca57fd4(0x60);
      piRam200fe4c8 = piVar6;
      if (piVar6 == (int *)0x0) goto LAB_0c1e6db6;
      uVar3 = FUN_0c1d9534();
      iVar7 = FUN_0c279398(uVar3,piRam200fe4d0,iVar2);
      if (iVar7 == 0) {
        uVar3 = FUN_0c1d9534();
        iVar7 = FUN_0c279398(uVar3,piRam200fe4cc,iVar4);
        if (iVar7 == 0) {
          uVar3 = FUN_0c1d9534();
          iVar7 = FUN_0c279398(uVar3,piRam200fe4c8,iVar5);
          piVar6 = piRam200fe4d0;
          if (iVar7 == 0) {
            *piRam200fe4d0 = iVar2;
            iVar7 = FUN_0c279504(piVar6,1,0xc1e66c9);
            piVar6 = piRam200fe4cc;
            if (iVar7 == 0) {
              *piRam200fe4cc = iVar4;
              iVar7 = FUN_0c279504(piVar6,1,0xc1e66c9);
              piVar6 = piRam200fe4c8;
              if (iVar7 == 0) {
                *piRam200fe4c8 = iVar5;
                iVar7 = FUN_0c279504(piVar6,1,0xc1e66c9);
                if (iVar7 == 0) {
                  return;
                }
              }
            }
          }
        }
      }
      FUN_0c54c260(iVar2);
      FUN_0c54c260(iVar4);
      goto LAB_0c1e6d60;
    }
    FUN_0ca3dfe4(0x2cbcfcdc,0xb4,0);
LAB_0c1e6d9e:
    FUN_0ca2661c(*puVar8);
    *puVar8 = 0xffffffff;
  } while( true );
}


