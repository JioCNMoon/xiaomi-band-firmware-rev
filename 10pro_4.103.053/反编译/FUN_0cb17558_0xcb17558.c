// FUN_0cb17558 @ 0xcb17558  (thumb)

float FUN_0cb17558(int param_1,int param_2,uint param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  float fVar7;
  float extraout_s15;
  
  iVar2 = iRam201492e0;
  uVar5 = 0;
  puVar1 = (undefined2 *)(iRam201492e0 + 0x2d0);
  puVar6 = (undefined2 *)(param_1 + param_4 * 2);
  while( true ) {
    uVar3 = uVar5 & 0xffff;
    if ((param_3 <= uVar3) || (param_2 <= (int)(uVar5 + param_4))) goto LAB_0cb17574;
    uVar5 = uVar5 + 1;
    if (uVar5 == 0x2b) break;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar6;
    puVar6 = puVar6 + 1;
  }
  uVar3 = 0x2a;
LAB_0cb17574:
  iVar2 = iVar2 + 0x2d2;
  if ((iVar2 == 0) || (uVar3 == 0)) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = (float)(longlong)(int)(uVar3 - 1) * 0.5;
    uVar4 = (uint)(0.0 < fVar7) * (int)fVar7 & 0xffff;
    FUN_0cb15330(iVar2,0,uVar3 - 1 & 0xffff,uVar3);
    uVar5 = (uint)*(ushort *)(iVar2 + uVar4 * 2);
    if (uVar4 + 1 < uVar3) {
      fVar7 = (float)(longlong)(int)uVar5 +
              (float)(longlong)(int)(*(ushort *)(iVar2 + uVar4 * 2 + 2) - uVar5) *
              (extraout_s15 - (float)(longlong)(int)uVar4);
    }
    else {
      fVar7 = (float)uVar5;
    }
  }
  return fVar7;
}


