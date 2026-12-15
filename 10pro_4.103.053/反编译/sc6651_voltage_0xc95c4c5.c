// sc6651_voltage @ 0xc95c4c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_voltage(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte abStack_25 [5];
  uint uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c95c5d0);
    return -0x16;
  }
  abStack_25[0] = 0;
  iVar2 = func_0x0c95bf5c(param_1,2,abStack_25);
  if (-1 < iVar2) {
    bVar1 = func_0x0c957eb4(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x80),(param_2 & 0xffff) * 10
                           );
    abStack_25[0] = bVar1 | abStack_25[0] & 0xc0;
    func_0x0ca4ef40(6,0,_DAT_0c95c5bc);
    iVar2 = *(int *)(param_1 + 0x20);
    abStack_25[1] = 2;
    abStack_25[2] = abStack_25[0];
    uStack_20 = *(uint *)(iVar2 + 0xc);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_1a = 7;
    iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar2) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x80);
      iVar2 = func_0x0c95bf5c(param_1,2,&uStack_20);
      if (-1 < iVar2) {
        iVar3 = *(int *)(iVar3 + 8) * (uStack_20 & 0x3f) + *(int *)(iVar3 + 0xc);
        iVar3 = (int)((longlong)_DAT_0c95c5c0 * (longlong)iVar3 >> 0x22) - (iVar3 >> 0x1f);
        *(int *)(param_1 + 0x50) = iVar3;
        func_0x0ca4ef40(3,0,_DAT_0c95c5c4,param_2,uStack_20 & 0xff,iVar3);
        return iVar2;
      }
      goto LAB_0c95c594;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c95c5c8,iVar2);
LAB_0c95c594:
  func_0x0ca4ef40(3,0,_DAT_0c95c5cc,iVar2);
  return iVar2;
}


