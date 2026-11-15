/* watchvid @ 0xc4afbe8 */

void watchvid(void)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  undefined4 uVar3;
  int unaff_r8;
  
  piVar2 = (int *)(unaff_r4 + 0xac);
  func_0x0c4c80e4(*(undefined4 *)(*piVar2 + 8));
  uVar3 = *(undefined4 *)(*piVar2 + 8);
  iVar1 = func_0x0c4c7a04(uVar3);
  func_0x0c4c867c(uVar3,0x148,iVar1 + 0x14);
  uVar3 = *(undefined4 *)(*(int *)(*piVar2 + 8) + 0x3c);
  func_0x0c4c8884(uVar3,8,0);
  func_0x0c48c144(*(undefined4 *)(*piVar2 + 8),0x126,100);
  func_0x0c4c8444(*(undefined4 *)(*piVar2 + 8),uRam0c4afbe0,7,0);
  func_0x0c4c9204(*(undefined4 *)(*piVar2 + 8),4);
  func_0x0c4c8f44(((undefined4 *)*piVar2)[2],*(undefined4 *)*piVar2,0xe,0);
  iVar1 = func_0x0c3fb888();
  if (iVar1 == 0) {
    func_0x0c4c8884(uVar3,7,0);
  }
  else {
    func_0x0c4c8884(uVar3,3,0);
  }
  func_0x0c4085b4(*(undefined4 *)(*piVar2 + 0xc),0,*(undefined4 *)(unaff_r8 + 4),0);
  func_0x0c48c1dc(*(undefined4 *)(*piVar2 + 0xc),0xcc);
  uVar3 = func_0x0c408cb4(*(undefined4 *)(*piVar2 + 0xc));
  iVar1 = func_0x0c3fb888();
  if (iVar1 == 0) {
    func_0x0c4c8884(*(undefined4 *)(*piVar2 + 0xc),7,0);
  }
  else {
    func_0x0c4c9304(uVar3,0xec);
    func_0x0c4c8884(*(undefined4 *)(*piVar2 + 0xc),3,0);
  }
  func_0x0c4c8444(uVar3,uRam0c4afbe0,7,1);
  func_0x0c4c9204(uVar3,4);
  func_0x0c4c8f44(*(undefined4 *)(*piVar2 + 0xc),*(undefined4 *)(*piVar2 + 8),0xe,0);
  func_0x0c4085b4(*(undefined4 *)(*piVar2 + 0x10),0,*(undefined4 *)(unaff_r8 + 8),uRam0c4afbe4);
  uVar3 = func_0x0c408b34(*(undefined4 *)(*piVar2 + 0x10));
  func_0x0c4c8444(*(undefined4 *)(*piVar2 + 0x10),uRam0c4afbe0,7,2);
  func_0x0c4c9204(*(undefined4 *)(*piVar2 + 0x10),4);
  func_0x0c4c8f44(*(undefined4 *)(*piVar2 + 0x10),*(undefined4 *)(*piVar2 + 0xc),0xe,0);
  iVar1 = func_0x0c3fb888();
  if (iVar1 == 0) {
    func_0x0c4c8884(uVar3,1,0);
    func_0x0c48c0ac(*(undefined4 *)(*piVar2 + 0x10),0xdb,uRam0c4afbd8,*(undefined4 *)(unaff_r8 + 8))
    ;
    uVar3 = 0xdb;
  }
  else {
    func_0x0c4c8884(uVar3,3,0);
    func_0x0c48c0ac(*(undefined4 *)(*piVar2 + 0x10),0x130,uRam0c4afbd8,*(undefined4 *)(unaff_r8 + 8)
                   );
    uVar3 = 0x130;
  }
  func_0x0c48c1e8(*(undefined4 *)(*piVar2 + 0x10),uVar3,*(undefined4 *)(unaff_r8 + 8),uRam0c4afbe4);
  func_0x0c4af1a4();
  func_0x0c9a72dc();
  return;
}

