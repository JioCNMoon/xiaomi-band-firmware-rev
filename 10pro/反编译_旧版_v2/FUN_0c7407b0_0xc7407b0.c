// FUN_0c7407b0 @ 0xc7407b0  (FUN_0c3a2658)

void FUN_0c7407b0(undefined4 param_1,int param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if ((param_2 != 0) && (iVar2 = func_0x0c130b48(param_2,0x2cc80c5c,8,param_4,param_4), iVar2 == 0))
  {
    bVar4 = (param_4 & 0xffff) == 0x70;
    if (bVar4) {
      param_4 = (uint)*param_3;
    }
    if (!bVar4) {
      param_4 = (uint)(byte)*param_3;
    }
    iVar2 = func_0x0c72abf0(*piRam2013bdbc + 8,*(undefined4 *)(param_2 + 8));
    if (((iVar2 != 0) && (param_4 < 0x1b)) && ((int)((0x6021000U >> (param_4 & 0xff)) << 0x1f) < 0))
    {
      iVar2 = func_0x0c72afbc(0x10,8);
      uVar1 = *(ushort *)(iVar2 + 2);
      *(undefined4 *)(iVar2 + 4 + (uint)uVar1) = 0x5000c;
      iVar3 = iVar2 + 4 + (uint)uVar1;
      *(undefined4 *)(iVar3 + 4) = 0x80012;
      *(char *)(iVar3 + 9) = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 8) >> 8);
      *(char *)(iVar3 + 8) = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 8);
      *(char *)(iVar3 + 0xb) = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 10) >> 8);
      *(char *)(iVar3 + 10) = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 10);
      *(char *)(iVar3 + 0xd) = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xc) >> 8);
      *(char *)(iVar3 + 0xc) = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xc);
      *(char *)(iVar3 + 0xf) = (char)((ushort)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xe) >> 8);
      *(char *)(iVar3 + 0xe) = (char)*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xe);
      func_0x0c740708(*(undefined4 *)(param_2 + 8),5,iVar3 + 5);
      func_0x0c73e4d0(iVar2,*(ushort *)(*(int *)(param_2 + 8) + 0x26) | 0x50000,0);
    }
    func_0x0c780c60(*(undefined4 *)(param_2 + 0xc));
    func_0x0c780c60(param_2);
  }
  func_0x0c780c60(param_3);
  return;
}


