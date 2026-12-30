// FUN_0c2f2448 @ 0xc2f2448  (thumb)

uint FUN_0c2f2448(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  ulonglong uVar8;
  
  if (param_2 != (int *)0x0) {
    if ((param_3 & 0x1000) == 0) {
      uVar1 = param_2[1];
      if ((uVar1 != 0) && (uVar8 = (ulonglong)uVar1, uVar6 = param_3, *(int *)(uVar1 + 4) != 0))
      goto LAB_0c2f2490;
      uVar2 = 0x6b;
      while( true ) {
        uVar6 = 0;
        uVar8 = FUN_0c064b8a(0x2c6edf25,uVar2);
LAB_0c2f2490:
        uVar1 = (uint)(uVar8 >> 0x20);
        if (-1 < (int)(uVar6 << 0x1e)) {
          return param_3;
        }
        iVar3 = *(int *)(param_1 + 0x30);
        bVar7 = *(char *)((int)uVar8 + 1) != '\x03';
        iVar4 = *(byte *)(iVar3 + 5) + 0xc;
        if (bVar7) {
          uVar1 = (uint)*(byte *)(iVar3 + iVar4);
        }
        if (bVar7) {
          uVar1 = uVar1 << 2;
        }
        iVar3 = iVar3 + iVar4;
        if (bVar7) {
          uVar1 = uVar1 & 0x3c;
        }
        uVar5 = (uint)*(ushort *)(param_2 + 7);
        uVar6 = *(ushort *)(param_1 + 0x3c) - uVar1;
        if (uVar5 <= uVar6) {
          uVar6 = uVar5;
        }
        func_0x0c4349f0(param_2[6],uVar1 + iVar3,uVar6,uVar5,param_4);
        if (uVar6 < 0x8000) break;
        uVar2 = 0x8f;
      }
      *(short *)((int)param_2 + 0x1e) = (short)uVar6;
      *(undefined2 *)(param_2 + 5) = *(undefined2 *)(iVar3 + 0xc);
      param_3 = param_3 & 0xfffd;
      *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)(iVar3 + 0xe);
      *(undefined2 *)(param_1 + 0x3c) = 0;
    }
    else {
      *(undefined2 *)((int)param_2 + 0x1e) = 0xff9b;
    }
    *(undefined2 *)(*param_2 + 0x14) = 0;
    *(undefined4 *)(*param_2 + 0x10) = 0;
    *(undefined4 *)(*param_2 + 0xc) = 0;
    FUN_0c03caf8(param_2 + 2);
  }
  return param_3;
}


