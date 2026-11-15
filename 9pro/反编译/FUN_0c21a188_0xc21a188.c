//  @ 0xc21a188  (thumb)

void FUN_0c21a188(uint *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  uint *unaff_r4;
  int unaff_r5;
  uint *unaff_r7;
  ushort *puVar8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
code_r0x0c21a188:
  func_0x0c4349c0(param_1,0,8);
  *unaff_r4 = (uint)*(ushort *)(unaff_r7[3] + 0x10);
  unaff_r4[1] = unaff_r10;
  do {
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r9 == 0x14) {
      func_0x0c070790();
LAB_0c21a04e:
      FUN_0c217664(uRam200cadfc);
      return;
    }
    unaff_r7[5] = 0;
    puVar8 = (ushort *)(unaff_r5 + -2);
    unaff_r7[1] = (uint)*(ushort *)(unaff_r9 * 2 + 0x2c69c1b8);
    do {
      puVar8 = puVar8 + 1;
      if ((unaff_r7[1] == (uint)*puVar8) &&
         (iVar3 = (**(code **)(iRam200a1de8 + 0x78))(unaff_r7[1]), iVar3 != 0)) {
        iVar4 = func_0x0c1d78e8(iVar3 << 2);
        if (iVar4 == 0) {
          func_0x0c06b0e8(4,0x2c69a986,0x2c6ea7f5,0x2c69bc70);
          func_0x0c070790();
          goto LAB_0c21a04e;
        }
        uVar2 = (**(code **)(iRam200a1de8 + 0x7c))(*puVar8,iVar4,iVar3);
        if (uVar2 != 0) {
          uVar5 = (**(code **)(iRam200a1de8 + 4))(*puVar8);
          unaff_r7[3] = uVar5;
          if (uVar5 != 0) {
            iVar3 = -(uVar2 + 7 & 0xfffffff8);
            unaff_r7[2] = unaff_r11 + iVar3;
            func_0x0c4349c0(unaff_r11 + iVar3,0,uVar2);
            uVar5 = 0;
            unaff_r10 = 0;
            do {
              pcVar6 = *(char **)(iVar4 + uVar5 * 4);
              if (pcVar6 != (char *)0x0) {
                if (*puVar8 == 0x13) {
                  cVar1 = cRam200a03b4;
                  if (((*(int *)(pcVar6 + 4) != 0xd24) &&
                      (cVar1 = cRam200a0420, *(int *)(pcVar6 + 4) != 0xd25)) || (cVar1 != '\0')) {
LAB_0c21a1d4:
                    if ((*pcVar6 == '\x02') && (*(char *)(unaff_r7[2] + uVar5) == '\0')) {
                      pcVar7 = *(code **)(pcVar6 + 0x28);
                      *unaff_r7 = uVar5;
                      iVar3 = (*pcVar7)(0);
                      uVar5 = *unaff_r7;
                      if (iVar3 != 0) {
                        unaff_r10 = unaff_r10 + 1;
                        *(undefined1 *)(unaff_r7[2] + uVar5) = 1;
                      }
                    }
                  }
                }
                else if ((*puVar8 != 0x15) || (*(int *)(pcVar6 + 4) != 0x3821)) goto LAB_0c21a1d4;
              }
              uVar5 = uVar5 + 1;
            } while ((uVar5 & 0xffff) < uVar2);
            func_0x0c070790(iVar4);
            if (unaff_r10 == 0) goto LAB_0c21a0ce;
            param_1 = (uint *)func_0x0c1d7e94(0x200a3708);
            unaff_r4 = param_1;
            goto code_r0x0c21a188;
          }
        }
        func_0x0c070790(iVar4);
      }
LAB_0c21a0ce:
      unaff_r7[5] = unaff_r7[5] + 1 & 0xffff;
    } while (unaff_r7[4] != unaff_r7[5]);
  } while( true );
}


