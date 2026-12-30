// FUN_0c658a60 @ 0xc658a60  (thumb)

undefined4 FUN_0c658a60(undefined4 param_1,undefined4 param_2,short param_3,undefined1 param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  
  uRam201272e1 = param_4;
  sRam201272f0 = param_3;
  FUN_0c656108(0x201272f2);
  sVar3 = sRam201272f0;
  iVar5 = FUN_0c65ab18(0x201272e4,0);
  if (iVar5 != 0) {
    uRam201272e1 = 0;
    return 0xff;
  }
  sRam201272e8 = 0;
  sVar4 = FUN_0c656eac(sVar3,0x201272f2);
  if ((sVar3 == sVar4) && (iVar5 = FUN_0c6565b0(uRam200e08a8,0x9c4,0xc71836d,0), iVar5 == 0)) {
    iVar5 = FUN_0c6561b0(uRam201272e4);
    uVar6 = 0;
    if (iVar5 != 0) goto LAB_0c658a9c;
    iVar5 = FUN_0c656650(uRam200e08a8);
    if (iVar5 == 0) {
      if (cRam20127550 == '\x01') {
        iVar5 = FUN_0c6565b0(uRam200e08a8,0x9c4,0xc71836d,0);
        if (iVar5 == 0) {
          iVar5 = FUN_0c6561b0(uRam201272e4);
          if (iVar5 != 0) {
            uVar6 = FUN_0c656650(uRam200e08a8);
            goto LAB_0c658a9c;
          }
          iVar5 = FUN_0c656650(uRam200e08a8);
          if (iVar5 == 0) goto LAB_0c658ae6;
        }
      }
      else {
LAB_0c658ae6:
        if (sRam201272e8 == 0) {
          if ((((pcRam201272a4 != (char *)0x0) && (*pcRam201272a4 == '\x01')) &&
              (*pcRam201272cc == '@')) &&
             ((pcRam201272cc[1] == '\x03' && (pcRam201272cc[3] == '\0')))) {
            bVar1 = pcRam201272cc[5];
            uVar7 = sRam201272d0 - 7U & 0xff;
            cVar2 = (char)(sRam201272d0 - 7U);
            if (bVar1 == 0x60) {
              FUN_0c656108(pcRam201272a4 + 0x68,pcRam201272cc + 7,uVar7);
              pcRam201272a4[0x6b] = cVar2;
            }
            else if (bVar1 < 0x61) {
              if (bVar1 == 0) {
                FUN_0c656108(pcRam201272a4 + 1,pcRam201272cc + 7,uVar7);
                pcRam201272a4[5] = cVar2;
              }
              else if (bVar1 == 0x29) {
                FUN_0c656108(pcRam201272a4 + 6,pcRam201272cc + 7,uVar7);
                pcRam201272a4[0x36] = cVar2;
              }
            }
            else if (bVar1 == 0x61) {
              FUN_0c656108(pcRam201272a4 + 0x37,pcRam201272cc + 7,uVar7);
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
  cRam20127550 = 0;
  uRam201272e1 = 0;
  return uVar6;
}


