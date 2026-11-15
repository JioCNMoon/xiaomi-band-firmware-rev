/* dz @ 0xc141684 */

void dz(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  iVar3 = unaff_r8 + -0x14;
  iVar1 = func_0x0c136244(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + param_3);
  if (iVar1 < unaff_r9) {
    func_0x0c13cb34();
  }
  else {
    if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 4) + 5) + unaff_r8 + -0x14) < 0) {
      puVar2 = (undefined4 *)func_0x0c1241d4(uRam0c1416d4,0xd6);
      func_0x0c139320(*puVar2,puVar2[2],puVar2[1] + 8,puVar2[1] + 0xc,iVar3);
      if (puVar2[3] != 0) {
        func_0x0c146960();
      }
      return;
    }
    func_0x0c136594();
    func_0x0c141cdc(unaff_r5 + 0x38,unaff_r7 + 4);
    func_0x0c13cb20();
  }
  *(undefined2 *)(unaff_r6 + 0x38) = 0;
  return;
}

