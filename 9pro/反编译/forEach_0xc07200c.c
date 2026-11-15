// forEach @ 0xc07200c  (thumb)

uint forEach(int param_1,int param_2,uint param_3,undefined4 param_4,undefined1 param_5,char param_6
            )

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar8 = CONCAT44(param_4,param_1);
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar8 = FUN_0c064b8a(0x2c5e6472,0x41,0);
  }
  iVar3 = (int)(uVar8 >> 0x20);
  if ((iVar3 - *(int *)((int)uVar8 + 8) < 1) &&
     (-1 < (int)((uint)*(byte *)((int)uVar8 + 5) + iVar3))) {
    while( true ) {
      iVar3 = (int)(uVar8 >> 0x20) - (uint)*(byte *)((undefined4 *)uVar8 + 1);
      uVar6 = param_3;
      if (iVar3 < 1) break;
      uVar8 = CONCAT44(iVar3,*(undefined4 *)uVar8);
    }
    while( true ) {
      iVar3 = (int)(uVar8 >> 0x20);
      puVar5 = (uint *)uVar8;
      if (uVar6 == 0) break;
      bVar1 = *(byte *)((int)puVar5 + 5);
      uVar2 = (uint)(byte)puVar5[1] - iVar3;
      uVar4 = *puVar5;
      uVar7 = uVar6;
      if ((uVar2 < uVar6) && (uVar7 = uVar2, uVar4 == 0)) {
        uVar7 = 0x80 - bVar1;
        if (uVar6 + iVar3 <= uVar7) {
          uVar7 = uVar6 + iVar3;
        }
        *(uint *)(param_1 + 8) = (*(int *)(param_1 + 8) - (uint)(byte)puVar5[1]) + uVar7;
        *(char *)(puVar5 + 1) = (char)uVar7;
        uVar7 = uVar7 - iVar3;
      }
      func_0x0c4349f0(iVar3 + (uint)bVar1 + 0xc + (int)puVar5,param_2);
      param_2 = param_2 + uVar7;
      if ((uVar6 - uVar7 != 0) && (uVar4 == 0)) {
        if (param_6 == '\0') {
          uVar4 = FUN_0c06f814(param_5);
        }
        else {
          uVar4 = FUN_0c071f0c(param_5,0xffffffff);
        }
        if (uVar4 == 0) {
          return 0xfffffff4;
        }
        *puVar5 = uVar4;
      }
      uVar8 = (ulonglong)uVar4;
      uVar6 = uVar6 - uVar7;
    }
  }
  else {
    param_3 = 0xffffffe3;
  }
  return param_3;
}


