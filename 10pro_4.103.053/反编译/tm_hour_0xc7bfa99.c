// tm_hour @ 0xc7bfa99  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tm_hour(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_40 [32];
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7bfb98,_DAT_0c7bfb94,_DAT_0c7bfb90);
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    if ((*_DAT_0c7bfb80 != 0) &&
       (pbVar4 = *(byte **)(*_DAT_0c7bfb80 + 0x3c), iVar3 = 0, pbVar4 != (byte *)0x0)) {
      if ((param_2 < 0) || ((int)(uint)*pbVar4 <= param_2)) {
        return 0;
      }
      iVar3 = 0;
      if (*(int *)(pbVar4 + param_2 * 0x10 + 4) != 0) {
        uVar6 = *(undefined4 *)(pbVar4 + param_2 * 0x10 + 0xc);
        uVar7 = *(undefined4 *)(pbVar4 + param_2 * 0x10 + 8);
        func_0x0c596e18(auStack_40,0,0x20);
        uVar5 = (uint)((ulonglong)_DAT_0c7bfb84 *
                       (ulonglong)*(ushort *)(pbVar4 + param_2 * 0x10 + 0x10) >> 0x25);
        uVar2 = func_0x0ca41990(*_DAT_0c7bfb88,_DAT_0c7bfb88[1],uVar5,
                                (int)((ulonglong)_DAT_0c7bfb84 *
                                     (ulonglong)*(ushort *)(pbVar4 + param_2 * 0x10 + 0x10)));
        func_0x0ca46938(auStack_40,0x20,uVar2,uVar5);
        iVar3 = func_0x0c5f6ed4(param_1);
        if (iVar3 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7bfb7e);
          iRam00000018 = param_2;
          (*pcVar1)();
        }
        func_0x0c5f7ab4(iVar3,1);
        func_0x0c5f7ac4(iVar3,1);
        func_0x0c5f6f20(iVar3,uVar6,uVar7,auStack_40,0,0,0);
        uVar2 = func_0x0c5f77ac(iVar3);
        func_0x0c595b38(uVar2,1,0);
        func_0x0c5f7aa4(iVar3,0);
        func_0x0c595e50(iVar3,_DAT_0c7bfb8c,4,0);
        *(int *)(iVar3 + 0x18) = param_2;
      }
    }
  }
  return iVar3;
}


