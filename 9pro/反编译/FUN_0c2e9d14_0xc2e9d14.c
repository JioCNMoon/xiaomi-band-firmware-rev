//  @ 0xc2e9d14  (thumb)

void FUN_0c2e9d14(void)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  
  lVar9 = func_0x0c03a90a();
  lVar9 = func_0x0c486a24((int)(lVar9 * 100),(int)((ulonglong)(lVar9 * 100) >> 0x20),1000,0);
  uVar6 = (uint)((ulonglong)lVar9 >> 0x20);
  func_0x0c06b0e8(4,0x2c6ea2a6,0x2c67b27d,0x2c6ebfc6,lVar9,(uint)lRam200d15d8,lRam200d15d8._4_4_,
                  lVar9 - CONCAT44(lRam200d15d8._4_4_,(uint)lRam200d15d8));
  if ((uVar6 <= lRam200d15d8._4_4_ &&
       (uint)((uint)lRam200d15d8 <= (uint)lVar9) <= uVar6 - lRam200d15d8._4_4_) ||
     (lVar9 = lVar9 - CONCAT44(lRam200d15d8._4_4_,(uint)lRam200d15d8),
     iVar7 = (int)((ulonglong)lVar9 >> 0x20), bVar8 = (uint)lVar9 < 0xea601,
     lVar9 = CONCAT44(lRam200d15d8._4_4_,(uint)lRam200d15d8), (uint)-iVar7 < (uint)bVar8)) {
    lRam200d15d8 = lVar9;
    func_0x0c0426ac(0,0x200d15e0,&UNK_0c369d15,0,9600000,0);
    return;
  }
  func_0x0c064b8a(0x2c6ea2cd,0x79,0x2c5d8d27,-(uint)!bVar8 - iVar7);
  pcVar1 = pcRam00000025;
  uVar6 = (uint)bRam0000000d;
  if (uVar6 == 0) {
    if (*pcRam00000025 == '\x02') goto LAB_0c2e9dfa;
    uVar3 = 0x130;
    while( true ) {
      func_0x0c064b8a(0x2c6e9eb6,uVar3);
LAB_0c2e9dfa:
      if (pcVar1[1] == '\x06') break;
      uVar3 = 0x131;
    }
    uVar6 = (uint)*(ushort *)(pcVar1 + 2);
    if (uVar6 == 4) {
      uVar6 = (uint)*(ushort *)(pcVar1 + 8);
      if (uVar6 == 0x14) {
        pcVar4 = (char *)func_0x0c0667a4(*(undefined4 *)(pcVar1 + 0x10),0x5f);
        if (pcVar4 != (char *)0x0) {
          while (pcVar4 = pcVar4 + 1, *pcVar4 != '\0') {
            cVar2 = func_0x0c06410e();
            *pcVar4 = cVar2;
          }
        }
        func_0x0c42b7f4(*(undefined4 *)(pcVar1 + 0x10));
        uVar6 = *(uint *)(pcVar1 + 0x10);
        uVar3 = 6;
        uVar5 = 0x2c6ea32c;
        goto LAB_0c2e9de0;
      }
      uVar5 = 0x2c6ea00c;
    }
    else {
      uVar5 = 0x2c6e9fea;
    }
  }
  else {
    uVar5 = 0x2c69264e;
  }
  uVar3 = 3;
LAB_0c2e9de0:
  func_0x0c06b0e8(uVar3,uVar5,0x2c6e919f,0x2c6ebe38,uVar6);
  return;
}


