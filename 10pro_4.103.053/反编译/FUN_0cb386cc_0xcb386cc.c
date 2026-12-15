// FUN_0cb386cc @ 0xcb386cc  (thumb)

undefined4 FUN_0cb386cc(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char acStack_228 [4];
  char acStack_224 [4];
  undefined4 auStack_220 [6];
  char acStack_207 [227];
  undefined1 auStack_124 [2];
  undefined1 uStack_122;
  char cStack_120;
  undefined1 auStack_11b [251];
  
  iVar2 = FUN_0c61af24();
  FUN_0c61c290(0x2cd1c6d8,0x2cd1c6c8,0x2ce99338,0x23f,iVar2);
  if (iVar2 == 0) {
    func_0x0cbbb510(auStack_124,0,0x102);
    FUN_0cb37a3c(auStack_124,10);
    FUN_0cb37a48(auStack_124,10);
    uStack_122 = 0;
    iVar2 = FUN_0cb38c0c(param_1);
    func_0x0cbbb388(auStack_11b,param_1 + 4,iVar2);
    cStack_120 = (char)iVar2 + '\x04';
    func_0x0cbbb510(acStack_228,0,0x102);
    iVar2 = FUN_0c61aff0(auStack_124,iVar2 + 9,acStack_228,0x102);
    FUN_0c61c290(0x2cd1c760,0x2cd1c6c8,0x2ce99338,0x251,iVar2);
    if (iVar2 < 2) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar6 = (uint)*(byte *)((int)auStack_220 + iVar2 + -10);
      uVar4 = (uint)*(byte *)((int)auStack_220 + iVar2 + -9);
      FUN_0c61c290(0x2cd1c79c,0x2cd1c6c8,0x2ce99338,0x256,uVar6,uVar4);
      cVar1 = *(char *)((int)auStack_220 + iVar2 + -10);
      if ((cVar1 == -0x70) && (*(char *)((int)auStack_220 + iVar2 + -9) == '\0')) {
        if (((acStack_228[0] == -1) || (acStack_228[1] != '0')) || (acStack_228[3] != '\x02')) {
          FUN_0c61c290(0x2cd1cd44,0x2cd1c6c8,0x2ce99338,0x25e,uVar6,uVar4);
          uVar7 = 0xffffffff;
        }
        else {
          FUN_0c61c290(0x2cd1cf40,0x2cd1c6c8,0x2ce99338,0x262,uVar6,uVar4);
          FUN_0c61c290(0x2cd1ce28,0x2cd1c6c8,0x2ce99338,0x273,acStack_224[0]);
          if (acStack_224[0] == '!') {
            iVar2 = 6;
          }
          else {
            iVar2 = 5;
          }
          uVar8 = *(undefined4 *)(acStack_224 + iVar2);
          uVar7 = *(undefined4 *)((int)auStack_220 + iVar2);
          uVar3 = *(undefined4 *)((int)auStack_220 + iVar2 + 4);
          *param_3 = *(undefined4 *)(acStack_228 + iVar2);
          param_3[1] = uVar8;
          param_3[2] = uVar7;
          param_3[3] = uVar3;
          uVar8 = *(undefined4 *)((int)auStack_220 + iVar2 + 0xc);
          uVar7 = *(undefined4 *)((int)auStack_220 + iVar2 + 0x10);
          uVar3 = *(undefined4 *)((int)auStack_220 + iVar2 + 0x14);
          param_3[4] = *(undefined4 *)((int)auStack_220 + iVar2 + 8);
          param_3[5] = uVar8;
          param_3[6] = uVar7;
          param_3[7] = uVar3;
          cVar1 = acStack_207[iVar2];
          FUN_0c61c290(0x2cd1ce74,0x2cd1c6c8,0x2ce99338,0x27e,cVar1,uVar4);
          iVar5 = iVar2 + 0x22;
          if (cVar1 == '!') {
            iVar5 = iVar2 + 0x23;
          }
          uVar7 = *(undefined4 *)(acStack_224 + iVar5);
          uVar3 = *(undefined4 *)((int)auStack_220 + iVar5);
          uVar8 = *(undefined4 *)((int)auStack_220 + iVar5 + 4);
          param_3[8] = *(undefined4 *)(acStack_228 + iVar5);
          param_3[9] = uVar7;
          param_3[10] = uVar3;
          param_3[0xb] = uVar8;
          uVar7 = *(undefined4 *)((int)auStack_220 + iVar5 + 0xc);
          uVar3 = *(undefined4 *)((int)auStack_220 + iVar5 + 0x10);
          uVar8 = *(undefined4 *)((int)auStack_220 + iVar5 + 0x14);
          param_3[0xc] = *(undefined4 *)((int)auStack_220 + iVar5 + 8);
          param_3[0xd] = uVar7;
          param_3[0xe] = uVar3;
          param_3[0xf] = uVar8;
          *param_4 = 0x40;
          FUN_0c61c290(0x2cd1cec0,0x2cd1c6c8,0x2ce99338,0x288,0x40,uVar4);
          uVar7 = 0;
        }
      }
      else {
        FUN_0c61c290(0x2cd1c7e4,0x2cd1c6c8,0x2ce99338,600,cVar1,
                     *(undefined1 *)((int)auStack_220 + iVar2 + -9));
        uVar7 = 0xffffffff;
      }
    }
    FUN_0c61afb0();
  }
  else {
    FUN_0c61c290(0x2cd1c71c,0x2cd1c6c8,0x2ce99338,0x241,iVar2);
    uVar7 = 0x39;
  }
  return uVar7;
}


