// FUN_0c141088 @ 0xc141088  (thumb)

void FUN_0c141088(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = iRam200f5608;
  iVar2 = 0x200f5610;
  uRam200f5640 = 0;
  puRam200f5614 = puRam200f560c;
  bVar3 = iRam200f5608 != 0;
  if (bVar3) {
    *puRam200f560c = 0x200f5610;
    iVar2 = iVar1;
  }
  uRam200f568c = 0;
  uRam200f565c = 0x200f56a8;
  uRam200f56f8 = 0x200f56a8;
  uRam200f56d8 = 0;
  uRam200f5724 = 0;
  uRam200f5770 = 0;
  uRam200f57bc = 0;
  uRam200f5808 = 0;
  uRam200f5854 = 0;
  uRam200f5824 = 0;
  uRam200f5610 = 0x200f565c;
  uRam200f56ac = 0x200f565c;
  uRam200f56a8 = 0x200f56f4;
  uRam200f5744 = 0x200f56f4;
  uRam200f57d8 = 0x200f5824;
  puRam200f560c = (undefined4 *)0x200f5824;
  uRam200f5660 = 0x200f5610;
  uRam200f56f4 = 0x200f5740;
  uRam200f5790 = 0x200f5740;
  uRam200f5740 = 0x200f578c;
  uRam200f57dc = 0x200f578c;
  uRam200f578c = 0x200f57d8;
  uRam200f5828 = 0x200f57d8;
  if (!bVar3) {
    iRam200f5608 = iVar2;
    return;
  }
  return;
}


