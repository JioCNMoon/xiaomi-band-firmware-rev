/* catch @ 0xc31622c */

undefined4 catch(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int unaff_r6;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(unaff_r6 + 0x28) + 4) + 8) + 8);
  uVar2 = *(undefined4 *)(iVar3 + 0x10);
  uVar1 = *(int *)(iVar3 + 0xc) + 0xcU >> 0x1e;
  if (uVar1 == 0) {
    func_0x0c130d74(3,uRam0c3162d0,uRam0c3162cc,0x198,0);
    uVar2 = 0xffffffea;
  }
  else {
    iVar3 = *(int *)(uVar1 + 0x1c);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + 0x20) = 1;
      func_0x0c145108(*(undefined4 *)(iVar3 + 0x1c),param_2 + 8,uVar2);
      func_0x0c144c9c(*(undefined4 *)(iVar3 + 0x1c),0);
      func_0x0c144e38(iVar3);
      func_0x0c13904c(iVar3);
    }
    uVar2 = 0;
  }
  return uVar2;
}

