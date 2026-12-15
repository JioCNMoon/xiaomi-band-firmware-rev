// FUN_0c8d9db4 @ 0xc8d9db4  (thumb)

void FUN_0c8d9db4(int param_1,uint param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  uVar7 = *(undefined4 *)(param_1 + 8);
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce00730,uVar7,param_1,
               *(undefined4 *)(param_2 * 4 + 0x2ce009ec));
  if (*(byte *)(param_1 + 0x12) != param_2) {
    *(char *)(param_1 + 0x12) = (char)param_2;
    iVar3 = iRam201178dc;
    cVar2 = cRam201178d9;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      cVar9 = cRam201178d8;
      if (piRam201178f8 != (int *)0x201178f8) {
        piVar8 = piRam201178f8;
        if (cRam201178d8 == '\0') {
          do {
            if (*(char *)((int)piVar8 + 0x12) != '\0') {
              cVar9 = *(char *)((int)piVar8 + 0x12) == '\x01';
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x201178f8);
        }
        else {
          do {
            pcVar1 = (char *)((int)piVar8 + 0x12);
            piVar8 = (int *)*piVar8;
            if (*pcVar1 != '\0') {
              cVar9 = '\x01';
            }
          } while (piVar8 != (int *)0x201178f8);
        }
      }
      if (cRam20117d59 == '\x02') {
        if (cRam201179cc != cVar9) {
          if (cVar9 == '\0') {
            FUN_0c8d7da4(0x2ccccf64,4);
          }
          else {
            iRam201179e4 = iRam201179e4 + 1;
            FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4,uVar7,unaff_r4
                         ,unaff_r5,unaff_r6,unaff_r7);
            if (iRam201179e4 == 1) {
              FUN_0c8d6d14(2,2,uRam20117aa0);
            }
          }
        }
        cVar4 = cRam20117d59;
        if (cRam201179cd != cVar2) {
          if (cVar2 == '\0') {
            FUN_0c280a18(0x20117b80);
            FUN_0c8d7da4(0x2cccd09c,4);
          }
          else {
            iRam201179e4 = iRam201179e4 + 1;
            FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2cccd09c,iRam201179e4,uVar7,unaff_r4
                         ,unaff_r5,unaff_r6,unaff_r7);
            if (iRam201179e4 == 1) {
              FUN_0c8d6d14(cVar4,2,uRam20117aa0);
            }
            lRam20117b78 = FUN_0c8fad24();
            lRam20117b78 = lRam20117b78 + (ulonglong)(uint)(iVar3 * 1000);
            iVar6 = FUN_0c278a10(0x20117b80);
            if (iVar6 == 0) {
              FUN_0c2789f0(uRam20117810);
              FUN_0c280bc0(0x20117b80,0xc8d8101,iVar3 * 1000,0,0);
            }
          }
        }
      }
      uVar7 = 0x2cbbcebc;
      if (cVar9 == '\0') {
        uVar5 = 0x2cbbcec4;
      }
      else {
        uVar5 = 0x2cbbcebc;
      }
      if (cVar2 == '\0') {
        uVar7 = 0x2cbbcec4;
      }
      cRam201179cd = cVar2;
      iRam201179d0 = iVar3;
      cRam201179cc = cVar9;
      FUN_0ca4ef40(6,0,0x2cccd0ac,0x2cccc978,0x2ce00884,uVar5,uVar7,iVar3,unaff_r4,unaff_r5,unaff_r6
                   ,unaff_r7);
      return;
    }
  }
  return;
}


