// FUN_0c98ebf0 @ 0xc98ebf0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c98ec5a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c98ebf0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined8 uVar7;
  
  uVar7 = FUN_0c67ddd8(unaff_r9 - (unaff_r8 >> 1));
  *unaff_r7 = uVar7;
  uVar7 = _fusion_async_cb();
  unaff_r7[1] = uVar7;
  uVar7 = _fusion_async_cb(param_3,param_2,param_3,param_2);
  uVar2 = fusion_center_subscribe_all
                    (*(undefined4 *)(unaff_r7 + 1),*(undefined4 *)((int)unaff_r7 + 0xc),(int)uVar7,
                     (int)((ulonglong)uVar7 >> 0x20));
  uVar7 = FUN_0c681464(uVar2);
  iVar3 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  if ((iVar3 < *(short *)(unaff_r6 + 0x5c)) || (*(short *)(unaff_r6 + 0x5e) < iVar3)) {
    *(undefined1 *)(unaff_r10 + 4) = 0;
    return;
  }
  if ((unaff_r4 == unaff_r5) || (0x167 < *(short *)(unaff_r6 + 100))) {
LAB_0c98ece6:
    uVar5 = 1;
  }
  else {
    uVar7 = FUN_0c681230((int)*unaff_r7,(int)((ulonglong)*unaff_r7 >> 0x20),param_3);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar7 = _fusion_center_update_image((int)uVar7,uVar4,0x54442d11,0x400921fb);
    uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
    uVar2 = fusion_center_subscribe_all((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40768000);
    uVar7 = FUN_0c6813f8(uVar2,uVar4,0);
    sVar1 = FUN_0c67e40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    iVar3 = (int)sVar1;
    if (unaff_r4 < unaff_r5) {
      if (iVar3 < unaff_r4) {
        uVar5 = 0;
        goto LAB_0c98ec9c;
      }
    }
    else if (unaff_r4 <= iVar3) goto LAB_0c98ece6;
    iVar6 = iVar3;
    if (unaff_r5 < iVar3) {
      iVar6 = 0;
    }
    uVar5 = (undefined1)iVar6;
    if (iVar3 <= unaff_r5) {
      uVar5 = 1;
    }
  }
LAB_0c98ec9c:
  *(undefined1 *)(unaff_r10 + 4) = uVar5;
  return;
}


