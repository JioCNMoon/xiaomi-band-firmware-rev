// FUN_0c658a84 @ 0xc658a84  (thumb)

undefined4 FUN_0c658a84(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  char *pcVar5;
  int unaff_r4;
  undefined4 uVar6;
  uint unaff_r6;
  ushort uVar7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined1 *)(unaff_r4 + 0x2d) = 0;
    return 0xff;
  }
  *(short *)(unaff_r4 + 0x34) = (short)param_1;
  uVar3 = FUN_0c656eac();
  if ((unaff_r6 == uVar3) &&
     (iVar4 = FUN_0c6565b0(uRam200e08a8,0x9c4,0xc71836d,param_1), iVar4 == 0)) {
    iVar4 = FUN_0c6561b0(*(undefined4 *)(unaff_r4 + 0x30));
    uVar6 = 0;
    if (iVar4 != 0) goto LAB_0c658a9c;
    iVar4 = FUN_0c656650(uRam200e08a8);
    if (iVar4 == 0) {
      if (*(char *)(unaff_r4 + 0x29c) == '\x01') {
        iVar4 = FUN_0c6565b0(uRam200e08a8,0x9c4,0xc71836d,0);
        if (iVar4 == 0) {
          iVar4 = FUN_0c6561b0(*(undefined4 *)(unaff_r4 + 0x30));
          if (iVar4 != 0) {
            uVar6 = FUN_0c656650(uRam200e08a8);
            goto LAB_0c658a9c;
          }
          iVar4 = FUN_0c656650(uRam200e08a8);
          if (iVar4 == 0) goto LAB_0c658ae6;
        }
      }
      else {
LAB_0c658ae6:
        if (*(short *)(unaff_r4 + 0x34) == 0) {
          if ((((pcRam201272a4 != (char *)0x0) && (*pcRam201272a4 == '\x01')) &&
              (pcVar5 = *(char **)(unaff_r4 + 0x18), *pcVar5 == '@')) &&
             ((pcVar5[1] == '\x03' && (pcVar5[3] == '\0')))) {
            bVar1 = pcVar5[5];
            uVar3 = *(short *)(unaff_r4 + 0x1c) - 7;
            uVar7 = uVar3 & 0xff;
            cVar2 = (char)uVar3;
            if (bVar1 == 0x60) {
              FUN_0c656108(pcRam201272a4 + 0x68,pcVar5 + 7,uVar7);
              pcRam201272a4[0x6b] = cVar2;
            }
            else if (bVar1 < 0x61) {
              if (bVar1 == 0) {
                FUN_0c656108(pcRam201272a4 + 1,pcVar5 + 7,uVar7);
                pcRam201272a4[5] = cVar2;
              }
              else if (bVar1 == 0x29) {
                FUN_0c656108(pcRam201272a4 + 6,pcVar5 + 7,uVar7);
                pcRam201272a4[0x36] = cVar2;
              }
            }
            else if (bVar1 == 0x61) {
              FUN_0c656108(pcRam201272a4 + 0x37,pcVar5 + 7,uVar7);
              pcRam201272a4[0x67] = cVar2;
            }
          }
          goto LAB_0c658a9c;
        }
      }
    }
  }
  uVar6 = 0xff;
LAB_0c658a9c:
  FUN_0c65ab80(0x201272e4);
  *(undefined1 *)(unaff_r4 + 0x29c) = 0;
  *(undefined1 *)(unaff_r4 + 0x2d) = 0;
  return uVar6;
}


