// FUN_0ca0ce18 @ 0xca0ce18  (thumb)

int FUN_0ca0ce18(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 auStack_bc [2];
  char *pcStack_b4;
  char *apcStack_b0 [12];
  char *apcStack_80 [16];
  int iStack_40;
  char cVar3;
  
  auStack_bc[0] = param_1;
  iVar6 = FUN_0ca08388(auStack_bc,&pcStack_b4,2);
  if (iVar6 == 0) {
    apcStack_80[0] = pcStack_b4;
    iVar6 = FUN_0ca07854(0x460);
    if (iVar6 != 0) {
      *(int *)(pcStack_b4 + 0x10) = iVar6;
      *(int *)(pcStack_b4 + 0x14) = iVar6 + 0x200;
      iVar7 = FUN_0ca0a410(apcStack_80,auStack_bc[0]);
      if (iVar7 == 0) {
        iVar7 = 8;
      }
      else if (iVar7 == 4) {
        apcStack_b0[0] = pcStack_b4;
        iVar7 = FUN_0ca093e8(apcStack_b0,0);
        if (iVar7 - 2U < 0xfffffffc || iVar7 == -2) {
          uVar8 = FUN_0ca07808();
          iVar9 = FUN_0ca079e0(pcStack_b4,iVar7);
          if (iVar9 == 0) {
            cVar1 = *pcStack_b4;
            cVar2 = (char)((uint)iVar7 >> 0x10);
            cVar3 = (char)((uint)iVar7 >> 0x18);
            cVar4 = (char)((uint)iVar7 >> 8);
            if (cVar1 != '\x04') {
              pcStack_b4[0x61] = ' ';
              pcStack_b4[0x62] = ' ';
              pcStack_b4[99] = ' ';
              pcStack_b4[100] = ' ';
              pcStack_b4[0x65] = ' ';
              pcStack_b4[0x66] = ' ';
              pcStack_b4[0x67] = ' ';
              pcStack_b4[0x68] = ' ';
              pcStack_b4[0x69] = ' ';
              pcStack_b4[0x6a] = ' ';
              pcStack_b4[0x6b] = '\x10';
              pcStack_b4[0x7b] = cVar4;
              *(undefined4 *)(pcStack_b4 + 0x76) = uVar8;
              pcStack_b4[0x7a] = (char)iVar7;
              pcStack_b4[0x60] = '.';
              cVar5 = (char)((uint)apcStack_80[2] >> 8);
              if (cVar1 == '\x03') {
                *(undefined4 *)(pcStack_b4 + 0x80) = *(undefined4 *)(pcStack_b4 + 0x60);
                pcStack_b4[0x74] = cVar2;
                pcStack_b4[0x75] = cVar3;
                *(undefined4 *)(pcStack_b4 + 0x84) = *(undefined4 *)(pcStack_b4 + 100);
                *(undefined4 *)(pcStack_b4 + 0x88) = *(undefined4 *)(pcStack_b4 + 0x68);
                *(undefined4 *)(pcStack_b4 + 0x8c) = *(undefined4 *)(pcStack_b4 + 0x6c);
                *(undefined4 *)(pcStack_b4 + 0x90) = *(undefined4 *)(pcStack_b4 + 0x70);
                *(undefined4 *)(pcStack_b4 + 0x94) = *(undefined4 *)(pcStack_b4 + 0x74);
                *(undefined4 *)(pcStack_b4 + 0x98) = *(undefined4 *)(pcStack_b4 + 0x78);
                *(undefined4 *)(pcStack_b4 + 0x9c) = *(undefined4 *)(pcStack_b4 + 0x7c);
                pcStack_b4[0x94] = (char)((uint)apcStack_80[2] >> 0x10);
                pcStack_b4[0x81] = '.';
                pcStack_b4[0x9a] = (char)apcStack_80[2];
                pcStack_b4[0x9b] = cVar5;
                pcStack_b4[0x95] = (char)((uint)apcStack_80[2] >> 0x18);
              }
              else {
                *(undefined4 *)(pcStack_b4 + 0x80) = *(undefined4 *)(pcStack_b4 + 0x60);
                *(undefined4 *)(pcStack_b4 + 0x84) = *(undefined4 *)(pcStack_b4 + 100);
                *(undefined4 *)(pcStack_b4 + 0x88) = *(undefined4 *)(pcStack_b4 + 0x68);
                *(undefined4 *)(pcStack_b4 + 0x8c) = *(undefined4 *)(pcStack_b4 + 0x6c);
                *(undefined4 *)(pcStack_b4 + 0x90) = *(undefined4 *)(pcStack_b4 + 0x70);
                *(undefined4 *)(pcStack_b4 + 0x94) = *(undefined4 *)(pcStack_b4 + 0x74);
                *(undefined4 *)(pcStack_b4 + 0x98) = *(undefined4 *)(pcStack_b4 + 0x78);
                *(undefined4 *)(pcStack_b4 + 0x9c) = *(undefined4 *)(pcStack_b4 + 0x7c);
                pcStack_b4[0x81] = '.';
                pcStack_b4[0x9a] = (char)apcStack_80[2];
                pcStack_b4[0x9b] = cVar5;
              }
              pcStack_b4[3] = '\x01';
            }
            iVar9 = FUN_0ca0aac4(apcStack_80);
            if (iVar9 == 0) {
              if (*pcStack_b4 == '\x04') {
                *(undefined4 *)(*(int *)(pcStack_b4 + 0x14) + 0xc) = uVar8;
                *(int *)(*(int *)(pcStack_b4 + 0x14) + 0x34) = iVar7;
                *(uint *)(*(int *)(pcStack_b4 + 0x14) + 0x38) =
                     (uint)*(ushort *)(pcStack_b4 + 0xc) * (uint)*(ushort *)(pcStack_b4 + 10);
                *(uint *)(*(int *)(pcStack_b4 + 0x14) + 0x28) =
                     (uint)*(ushort *)(pcStack_b4 + 0xc) * (uint)*(ushort *)(pcStack_b4 + 10);
                *(undefined1 *)(*(int *)(pcStack_b4 + 0x14) + 0x21) = 3;
                *(undefined1 *)(*(int *)(pcStack_b4 + 0x14) + 4) = 0x10;
                iVar7 = FUN_0ca08cb8(apcStack_80);
                if (iVar7 != 0) goto LAB_0ca0ce6a;
              }
              else {
                *(undefined4 *)(iStack_40 + 0x16) = uVar8;
                *(char *)(iStack_40 + 0x1a) = (char)iVar7;
                *(char *)(iStack_40 + 0x1b) = cVar4;
                if (*pcStack_b4 == '\x03') {
                  *(char *)(iStack_40 + 0x14) = cVar2;
                  *(char *)(iStack_40 + 0x15) = cVar3;
                }
                *(undefined1 *)(iStack_40 + 0xb) = 0x10;
                pcStack_b4[3] = '\x01';
              }
              iVar7 = FUN_0ca08144(pcStack_b4);
              goto LAB_0ca0ce6a;
            }
          }
        }
        else {
          FUN_0ca07808();
        }
        iVar7 = FUN_0ca0909c(apcStack_b0,iVar7,0);
      }
LAB_0ca0ce6a:
      FUN_0ca07864(iVar6);
      return iVar7;
    }
    iVar6 = 0x11;
  }
  return iVar6;
}


