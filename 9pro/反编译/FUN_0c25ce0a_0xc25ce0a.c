//  @ 0xc25ce0a  (thumb)

void FUN_0c25ce0a(void)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  char *unaff_r4;
  int *unaff_r6;
  byte unaff_r8;
  char *pcVar4;
  uint unaff_r9;
  int unaff_r10;
  int iVar5;
  
  pbVar1 = (byte *)func_0x0c071170(unaff_r10 + (uint)unaff_r8 * 4);
  *unaff_r6 = (int)pbVar1;
  if (pbVar1 == (byte *)0x0) {
    func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6b3a0c);
    iVar3 = 0;
  }
  else {
    *pbVar1 = unaff_r8;
    iVar3 = *unaff_r6;
    puVar2 = (undefined1 *)func_0x0c06683a();
    iVar5 = 0;
    pcVar4 = unaff_r4;
    while (*pcVar4 != '\0') {
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
      func_0x0c27f2f8(pcVar4,iVar5,iVar3);
      iVar5 = iVar5 + 1;
      if (puVar2 == (undefined1 *)0x0) break;
      pcVar4 = puVar2 + 2;
      if (unaff_r9 <= (uint)((int)pcVar4 - (int)unaff_r4)) break;
      puVar2 = (undefined1 *)func_0x0c06683a(pcVar4,0x2c77f9e2);
    }
    iVar3 = *unaff_r6;
  }
  *unaff_r6 = iVar3;
  func_0x0c070790();
  return;
}


