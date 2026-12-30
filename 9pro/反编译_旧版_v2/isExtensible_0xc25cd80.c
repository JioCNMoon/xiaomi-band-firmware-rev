// isExtensible @ 0xc25cd80  (thumb)

void isExtensible(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  byte *unaff_r5;
  int unaff_r7;
  byte bVar6;
  char *pcVar7;
  uint uVar8;
  int in_r12;
  
  for (; *(short *)(param_3 + 6) = (short)param_2, param_4 != 10; param_4 = param_4 + 1) {
    *(uint *)(in_r12 * param_4 + param_1) = (uint)*unaff_r5;
    param_3 = in_r12 * param_4 + param_1;
    *(short *)(param_3 + 4) = (short)param_4;
    unaff_r5 = unaff_r5 + 1;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = param_2;
  func_0x0c4349c0(unaff_r7 + 0x14,0,0xfc);
  func_0x0c068350(unaff_r7 + 0x10,0x100,0x2c77db45,0x2c68a687);
  func_0x0c3b4314(unaff_r7 + 0x10);
  func_0x0c3b4534(3,&UNK_0c2fb9d9,0);
  pbVar4 = pbRam200cd570;
  if (pbRam200cd570 == (byte *)0x0) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    pcVar2 = (char *)func_0x0c42dac0(0x2c6b21e8,unaff_r7 + 0x10);
    if (pcVar2 != (char *)0x0) {
      iVar3 = func_0x0c06683a(pcVar2,0x2c77f9e2);
      uVar8 = *(uint *)(unaff_r7 + 0x10);
      bVar6 = 0;
      pcVar7 = pcVar2;
      while (((*pcVar7 != '\0' && (bVar6 = bVar6 + 1, iVar3 != 0)) &&
             (pcVar7 = (char *)(iVar3 + 2), (uint)((int)pcVar7 - (int)pcVar2) < uVar8))) {
        iVar3 = func_0x0c06683a(pcVar7,0x2c77f9e2);
      }
      if (1 < bVar6) {
        pbVar4 = (byte *)func_0x0c071170((uint)(byte)(bVar6 - 1) * 4 + 2);
        pbRam200cd570 = pbVar4;
        if (pbVar4 == (byte *)0x0) {
          func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6b3a0c);
        }
        else {
          *pbVar4 = bVar6 - 1;
          pbVar1 = pbRam200cd570;
          puVar5 = (undefined1 *)func_0x0c06683a(pcVar2,0x2c77f9e2);
          iVar3 = 0;
          pcVar7 = pcVar2;
          while (pbVar4 = pbRam200cd570, *pcVar7 != '\0') {
            if (puVar5 != (undefined1 *)0x0) {
              *puVar5 = 0;
            }
            func_0x0c27f2f8(pcVar7,iVar3,pbVar1);
            iVar3 = iVar3 + 1;
            pbVar4 = pbRam200cd570;
            if ((puVar5 == (undefined1 *)0x0) ||
               (pcVar7 = puVar5 + 2, uVar8 <= (uint)((int)pcVar7 - (int)pcVar2))) break;
            puVar5 = (undefined1 *)func_0x0c06683a(pcVar7,0x2c77f9e2);
          }
        }
      }
      pbRam200cd570 = pbVar4;
      func_0x0c070790(pcVar2);
    }
  }
  return;
}


